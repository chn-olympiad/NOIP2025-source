#include<bits/stdc++.h>
using namespace std;
long long n,m,mxsm=1e18+5,mmx,mmy,k,ans,cnt;
struct node{
    long long a,b;
}s[100001];
bool cmp1(node q,node w){
    if(q.a<w.a)return 1;
    return 0;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>s[i].a>>s[i].b;
    sort(s+1,s+n+1,cmp1);
    for(int i=1;i<=n;i++){
        if((s[i].a+s[i].b)<mxsm){
            mxsm=s[i].a+s[i].b;
            k=i;
        }
    }
    mmx=s[k].a;
    mmy=s[k].b;
    s[0].a=0;
    for(int i=0;i<=n;i++){
        cnt=i;
        m-=s[i].a;
        if(m<0)break;
        if(i==k)mmx=mmy;
        cnt+=(m/mxsm)*2;
        if((m-(m/mxsm*mxsm))>=mmx)cnt++;
        ans=max(ans,cnt);
    }
    cout<<ans;
    return 0;
}
