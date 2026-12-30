#include <iostream>
#include <algorithm>
using namespace std;

char res[1023][2045];

void prt(int rx, int ry) {
    for(int i = 0; i < rx; i++) {
        for(int j = 0; j < ry; j++) {
            cout << res[i][j];
        }
        cout << "\n";
    }
}

int main(void) {

    int n;
    cin >> n;
    int hei = 1, wid = 1;
    int x = 0, y = 0;
    for(int i = 2; i <= n; i++) {
        hei = hei * 2 + 1;
        wid = wid * 2 + 3;
    }
    int rx = hei;
    int ry = wid;
    int cnt = 0;
    for(int i = 0; i < hei; i++) fill(res[i], res[i] + wid, ' ');
    // cout << "height : " << hei << ", width : " << wid << "\n";
    for(int k = n; k >= 1; k--) {
        // cout << "k: " << k << ", hei: " << hei << ", wid: " << wid << ", x: " << x << ", y: " << y << "\n";
        if(k % 2) {
            for(int i = y; i < y+wid; i++) res[x+hei-1][i] = '*';
            for(int i = x; i < x+hei; i++) {
                // cout << "i: " << i << ", y+wid/2-i: " << y+wid/2-i << ", y+wid/2+i: " << y+wid/2+i << "\n";  
                res[i][y+wid/2-i+x] = '*';
                res[i][y+wid/2+i-x] = '*';
            }
            x += hei/2;
            y += int(wid/4) + 1;
        }
        else {
            // cout << "=================\n";
            for(int i = y; i < y+wid; i++) res[x][i] = '*';
            for(int i = x+1; i < x+hei; i++) {
                // cout << "i: " << i << ", y+i: " << y+i << ", y+wid-1-i: " << y+wid-1-i << "\n";
                res[i][y+i-x] = '*';
                res[i][y+wid-1-i+x] = '*';
            }
            // x += cnt;
            cnt++;
            x++;
            y += int(wid/4) + 1;
        }
        hei /= 2;
        wid = int(wid/2) - 1;
        // cout << "n: " << k << "\n";
        // prt(rx,ry);
        // cout << "\n";
        // cout << "x: " << x << ", y: " << y << "\n";
    }
    // prt(rx,ry);
    if(n % 2) {
        for(int i = 0; i < rx; i++) {
            for(int j = 0; j < ry/2+i+1; j++) {
                cout << res[i][j];
            }
            cout << "\n";
        }
    }
    else {
        for(int i = 0; i < rx; i++) {
            for(int j = 0; j < ry-i; j++) {
                cout << res[i][j];
            }
            cout << "\n";
        }
    }
    // for(int i = 0; i < rx; i++) {
    //     for(int j = 0; j < ry; j++) {
    //         cout << res[i][j];
    //     }
    //     cout << "\n";
    // }
    return 0;
}