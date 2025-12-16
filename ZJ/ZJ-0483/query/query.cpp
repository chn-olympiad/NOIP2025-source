#include <bits/stdc++.h>
using namespace std;

#define N 110

int n, a[N];
long long sl[N][N], sr[N][N];

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    cin >> n;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++){
        for(int l = 1;i - l >= 1;l++) sl[i][l] = sl[i][l - 1] + a[i - l];
        for(int l = 1;i + l <= n;l++) sr[i][l] = sr[i][l - 1] + a[i + l];
        for(int l = 1;i - l >= 1;l++) sl[i][l] = max(sl[i][l - 1], sl[i][l]);
        for(int l = 1;i + l <= n;l++) sr[i][l] = max(sr[i][l - 1], sr[i][l]);
    }
    
    return 0;
}