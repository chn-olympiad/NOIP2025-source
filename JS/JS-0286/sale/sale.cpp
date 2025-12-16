#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
int const maxn=5e3+5;
int const M=998244353;
int n,m,a[maxn],b[maxn];
pii tmp[maxn];
vector<int>c[2];
ll k;
bool cmp(int x,int y){
    return x>y;
}
ll qpow(ll x,int y){
    ll res=1;
    while(y){
        if(y&1)res=res*x%M;
        x=x*x%M,y>>=1;
    }
    return res;
}
void getmx(){
    k=0;
    c[0].clear(),c[1].clear();
    for(int i=1;i<=n;i++)c[b[i]-1].push_back(a[i]);
    sort(c[0].begin(),c[0].end(),cmp),sort(c[1].begin(),c[1].end(),cmp);
    ll res=0;
    int l1=c[0].size(),l2=c[1].size(),i=l1;
    for(int j=0;j<l1;j++)res+=c[0][j];
    for(int j=0;j<=l2;j++){
        while(i&&i+2*j>m)res-=c[0][--i];
        if(i+2*j<=m)k=max(k,res);
        if(j<l2)res+=c[1][j];
    }
}
void solve1(){
    int ans=0;
    for(int s=0;s<(1<<n);s++){
        for(int i=1;i<=n;i++){
            int x=(s>>(i-1))&1;
            b[i]=2-x;
            if(x)tmp[i]=make_pair(a[i]*2,a[i]);
            else tmp[i]=make_pair(a[i],a[i]);
        }
        getmx();
        sort(tmp+1,tmp+1+n);
        ll res=0;
        int cur=m;
        for(int i=n;i;i--){
            int x=3-tmp[i].first/tmp[i].second,y=tmp[i].second;
            if(cur<x)continue;
            cur-=x,res+=y;
        }
        if(res==k)ans++;
    }
    printf("%d\n",ans);
}
void solve2(){
    int pos1=upper_bound(a+1,a+1+n,a[n]/2)-a,pos2=lower_bound(a+1,a+1+n,a[n])-a;
    int x=pos1-1,y=pos2-pos1,z=n-pos2+1;
    ll ans=(qpow(2,x+y)*(qpow(2,z)-1)+qpow(2,x))%M;
    for(int i=pos1;i<pos2;i++){
        if(2*a[i]<a[n])continue;
        for(int j=1;j<i;j++){
            if(a[i]+a[j]<a[n])continue;
            ans=(ans+qpow(2,j-1))%M;
        }
    }
    printf("%lld\n",ans);
}
void solve3(){
    if(a[1]*2>a[2]&&a[1]!=a[2])printf("%lld\n",qpow(2,n)-1);
    else printf("%lld\n",qpow(2,n));
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++)scanf("%d",a+i);
        sort(a+1,a+1+n);
        if(c<=5)solve1();
        else if(c>=7&&c<=9)solve2();
        else if(c==14||c==15)solve2();
        else if(c==16||c==18||c==19||c==20)printf("%lld\n",qpow(2,n));
        else if(c==17)solve3();
    }
}