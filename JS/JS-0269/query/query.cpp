#include <bits/stdc++.h>
using namespace std;
int maxi = 0x7fffffff;
int mini = 0x80000000;
typedef long long LL;
//set:insert erase;stack:push_back pop top size empty;priority_queue:
int n,q;
int a[50005];
int k[50005];//k[i][0]:a_i diyige
int l2r[50005];
int r2l[50005];
void dfs(int dep){
    if(1)return;
    dfs(dep+1);
}
int gcd(int a,int b){
    if(b == 0)return a;
    return gcd(b,a%b);
}
int main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin >> n;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    int sum3 = 0;
    for(int i = 1;i <= n;i++){
        sum3 += a[i];
        l2r[i] = sum3;
    }
    int sum4 = 0;
    for(int i = n;i >= 1;i--){
        sum4 += a[i];
        r2l[i] =sum4;
    }
    cin >> q;
    for(int i =1;i <= q;i++){
        int l,r;
        cin >> l >> r;
        for(int i = 1;i<=n;i++){
            if(i == 1){
            k[i] = l2r[i+l-1];
        }
        else if(i == n){
            k[i] = r2l[i-l+1];
        }
        else{
            if(i+l-1 > n and i-l+1 < 1)k[i] = mini;
            else if(i+l-1 > n)k[i] = r2l[i-l+1];
            else if(i-l+1 < 1)k[i] = l2r[i+l-1];
            else k[i] = max(l2r[i+l-1],r2l[i-l+1]);
        }
        }
        for(int i = 1;i <= n;i++)cout << k[i] << endl;
        unsigned long long ans = 0;
        for(int i = 1;i <= n;i++){
            if(k[i] == mini)continue;
            ans ^= (i*k[i]);
        }
        cout << ans << endl;

    }

    return 0;
}

