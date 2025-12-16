#include <bits/stdc++.h>
using namespace std;
struct candy{
    long long a;
    long long b;
}c[100010];
bool cmp(candy a,candy b){
    if(a.a!=b.a)return a.a<b.a;
    else return a.a+a.b<b.a+b.b;
}
int main(){
    long long n,m,minsum=4e18,ans=0,now=0,nowm;
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i=1;i<=n;i++){
        cin >> c[i].a >> c[i].b;
        minsum=min(minsum,c[i].a+c[i].b);
    }
    sort(c+1,c+1+n,cmp);
    nowm=m;
    ans=m/minsum*2;
    for(int i=1;i<=n;i++){
        now++;
        nowm-=c[i].a;
        ans=max(ans,now+nowm/minsum*2);
    }
    cout << ans;
    return 0;
}
