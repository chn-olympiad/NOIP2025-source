#include<bits/stdc++.h>
#define N 200005
#define int long long
using namespace std;
int n,m;
int read()
{
    int k=0,f=1;
    char c=getchar();
    while(c<'0' || c>'9'){
        if(c=='-') f=-1;
        c=getchar();
    }
    while(c>='0' && c<='9'){
        k=k*10+c-'0';
        c=getchar();
    }
    return k*f;
}
int tot;
struct node
{
    int w,v;
    // double tw;
}a1[N],a2[N],a3[N];
bool cmp1(node a,node b)
{
    return a.w<b.w;
}
int cnt1,cnt2,cnt3,num[N];
bool tp1=0;
// int main()
signed main()
{
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n=read(),m=read();
    int x,y;
    for(int i=1;i<=n;++i){
        x=read(),y=read();
        if(x!=y) tp1=1;
        a1[++cnt1]={x,1};
        a2[++cnt2]={x+y,2};
    }
    if(!tp1){
        sort(a1+1,a1+cnt1+1,cmp1);
        cout<<m/a1[1].w<<"\n";
        return 0;
    }
    sort(a1+1,a1+cnt1+1,cmp1);
    sort(a2+1,a2+cnt2+1,cmp1);
    int nct=0,res=0;
    int ans=0;
    int ct1=0;
    for(int i=1;i<=cnt2;++i){
        while(ct1<cnt1 && res+a1[ct1+1].w<=a2[i].w) res+=a1[++ct1].w,++nct;
        if(nct>=2 && m>=res){
            ans+=nct;
            --i;
            m-=res,res=0,nct=0;
            continue;
        }
        if(m>=a2[i].w){
            ans+=(m/a2[i].w)*2;
            m%=a2[i].w;
            break;
        }
        if((m<a2[i].w && m<res || (m<a2[i].w && ct1==cnt1))) break;
    }
    cout<<ans<<"\n";
    return 0;
}
/*
9:33 ac
*/