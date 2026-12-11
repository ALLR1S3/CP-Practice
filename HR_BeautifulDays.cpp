#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>


using namespace std;

/*
 * Complete the 'beautifulDays' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts following parameters:
 *  1. INTEGER i
 *  2. INTEGER j
 *  3. INTEGER k
 */

int beautifulDays(int i, int j, int k) {
    int beautifulDay = 0; 

    for (int day = i; day <= j; day++) {
        int num = 0;

        int temp = day;
        while (temp != 0) {
            int digit = temp % 10;
            num = num * 10 + digit;  
            temp = temp / 10; 
        }

        if ((abs((day - num)) % k) == 0) {
            beautifulDay += 1; 
        } 
    }

    return beautifulDay; 
}




int main() {
    // 1. Fast I/O: Makes cin and cout much faster
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // 2. Local File Redirect: 
    // This only runs on your PC. It reads from your file instead of you typing.
    // When you paste this into HackerRank, HackerRank ignores this part.
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif

    int i, j, k;
    cin >> i >> j >> k;

    int result = beautifulDays(i, j, k);
    cout << result << "\n";

    return 0;
}