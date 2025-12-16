#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m;
int a[N],b[N],c[N],d[N],e[N];
bool cmp(int x,int y){
    if(a[x]+b[x]==a[y]+b[y])return a[x]<a[y];
    return a[x]+b[x]<a[y]+b[y];
}
bool cmp2(int x,int y){
    return a[x]<a[y];
}
bool vis[N];
int tar,pro;
int check(int cnt){
    if(m>=pro){
        cnt+=(m/pro)*2;
        m%=pro;
    }
    multiset<int>s;
    s.insert(tar);
    for(int i=2;i<=n;i++){
        int tmp=(2*a[c[i]]+b[c[i]])-pro;
        if(vis[c[i]]){
            tmp-=a[c[i]];
        }
        s.insert(tmp);
    }
    for(int i=1;i<=n;i++){
        if(m-*s.begin()>=0){
            m-=*s.begin();
            s.erase(s.begin());
            cnt++;
            //cout<<m<<" ";
        }
        else break;
    }
    return cnt;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i];
        c[i]=i;
        d[i]=i;
    }
    sort(c+1,c+1+n,cmp);
    sort(d+1,d+1+n,cmp2);
    //cout<<a[c[1]]<<" "<<b[c[1]]<<" "<<a[d[1]];
    tar=a[c[1]];
    pro=a[c[1]]+b[c[1]];
    int cnt=0;
    int sum=0;
    int ans=0;
    int start=0;
    for(int i=1;i<=n;i++){
        e[i]=e[i-1];
        if(d[i]==c[1])continue;
        if(a[d[i]]<=min(a[c[1]],b[c[1]]))start=i;
        e[i]=e[i-1]+a[d[i]];
    }
    int t=m;
    bool f=0;
    for(int i=start;i<=n;i++){
        if(e[i]>m||e[i]>(pro*i)>>1)break;
        m-=e[i];
        if(d[i]==c[1])f=1;
        cnt=i;
        if(f)cnt--;
        ans=max(ans,check(cnt));
        m=t;
    }
    cout<<ans;
    return 0;
}
