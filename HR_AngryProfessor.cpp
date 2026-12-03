#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
#include <iomanip>


using namespace std;

/*
 * Complete the 'angryProfessor' function below.
 *
 * The function is expected to return a STRING.
 * The function accepts following parameters:
 *  1. INTEGER k
 *  2. INTEGER_ARRAY a
 */

string angryProfessor(int k, vector<int> a) {
    int onTime = 0; 

    for (int i = 0; i < a.size(); i++) {
        if (a[i] <= 0) {
            onTime += 1; 
        }
    }

    if (onTime >= k) {
        return "NO";
    } else {
        return "YES";
    }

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

    int t; 
    cin >> t;

    for (int i = 0; i < t; i++) {
        int n, k;
        cin >> n >> k; 

        vector<int> a(n); 
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        string result = angryProfessor(k, a);
        cout << result << "\n";
    }

    return 0;
}