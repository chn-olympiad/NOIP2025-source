#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+10;
const int inf = 2000000010;
int n;
pair<int,int>a[N];
vector<int>v;
int flag[N];
long long m,ans;
long long read(){
    char ch = getchar();
    while(ch < '0' || ch > '9') ch = getchar();
    long long ret = 0;
    while(ch >= '0' && ch <= '9'){
        ret = ret * 10 + ch - '0';
        ch = getchar();
    }
    return ret;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read();m = read();
    int mn = inf;
    for(int i = 1;i <= n;i++){
        a[i].first = read();
        a[i].second = read();
        if(a[i].first+a[i].second < mn)
            mn = a[i].first+a[i].second;
    }
    int lst = 0;
    sort(a+1,a+n+1);
    for(int i = 1;i <= n;i++){
        if(a[i].first * 2 <= mn && m > a[i].first){
            flag[i] = 1;
            ans += 1;
            m -= a[i].first;
            lst = i;
        }
    }
    ans += m / mn * 2;
    m = m % mn;
    for(int i = 1;i <= n;i++){
        if(flag[i]) v.push_back(a[i].second);
        else v.push_back(a[i].first);
    }
    sort(v.begin(),v.end());
    for(auto it:v){
        if(m > it){
            ans += 1;
            m -= it;
        }
    }
    if(lst != 0 && m+a[lst].first >= mn) ans += 1;
    printf("%lld\n",ans);
    return 0;
}