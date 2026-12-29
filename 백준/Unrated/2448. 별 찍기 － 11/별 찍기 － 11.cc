#include <iostream>
#include <algorithm>
using namespace std;

char res[3072][6143];


void star(int n, int x, int y) {
    if(n <= 3) {
        for(int i = 0; i < 3; i++) {
            for(int j = 0; j < i + 1; j++) res[x+i][y-j] = res[x+i][y+j] = '*';
        }
        res[x+1][y] = ' ';
        return;
    }
    n /= 2;
    star(n, x, y);
    star(n, x + n, y - n);
    star(n, x + n, y + n);
}

int main(void) {
    int n;
    cin >> n;

    int ry = n * 2 - 1;
    for(int i = 0; i < n; i++) fill(res[i], res[i] + ry, ' ');
    star(n, 0, n-1);
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < ry; j++) {
            cout << res[i][j];
        }
        cout << "\n";
    }

    return 0;
}