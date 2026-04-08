#include <bits/stdc++.h>
using namespace std;

#define int long long
#define all(x) x.begin(), x.end()

#ifndef ONLINE_JUDGE
#include "debug.h"
#define debug(x...) cerr << "[" << #x << "] = ["; _print(x)
#else
#define debug(x...)
#endif

mt19937_64 rng(chrono::steady_clock::now().time_since_epoch().count());

template <class T> void output(vector < T > & a) { for (auto & x: a) {cout << x << ' ';}cout << '\n';}


int optimal () {

}   

int brute () {

}

int32_t main() {
    ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    #ifndef ONLINE_JUDGE   
        freopen("input.txt", "r", stdin);
        freopen("output.txt", "w", stdout);
        freopen("error.txt", "w", stderr);  
    #endif  

    int t = rng() % 100 + 1;   
    while (t--) {
        auto ans = optimal();
        auto correct = brute();
        if (ans != correct) {
            // debug(n, a);
            // cerr << "Wrong Answer - ";
            // debug(ans);
            // cerr << "correct lAnswer - ";
            // debug(correct);
        } 
    } 
    return 0;
}
