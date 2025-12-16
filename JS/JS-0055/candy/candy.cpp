#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define mp make_pair

struct candy
{
    ll f;
    ll a;
}tp[137891];
candy bst;
int n,m,bk;

candy in()
{
    ll x,y;
    cin>>x>>y;
    return {x,x+y};
}

ll solve(ll M)
{
    ll ans=0,p=M;

    ll r=0,R[137891];
    for(int i=0;i<n;i++)
    {
        if(2*tp[i].f<=bst.a&&i!=bk) { R[r]=tp[i].f; r++; }
    }
    sort(R,R+r);
    for(int w=0;w<r;w++) { p-=R[w]; ans++; if(p<0) { return ans-1; } }
    ans+=2*(p/bst.a);
    //cout<<"["<<bst.a<<" "<<p<<"]\n";
    p=p%bst.a;
    //cout<<p<<endl<<bst.a<<endl<<bst.f<<endl;
    bool flg=p>=bst.f;
    if(flg) { ans++; p-=bst.f; }
    //jiedingnafirst
    if(r==0) return ans;
    p-=bst.a;
    int y=r;
    while(p>=0&&y>=0) if(R[y]+p>=bst.a)
    {
         ans++;
         p-=bst.a-R[y];
         //cout<<p<<endl;
         y--;
    }
    return ans;
}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    bst.a=1e18;
    cin>>n>>m;
    for(int i=0;i<n;i++) { tp[i]=in(); if(bst.a>=tp[i].a) { bst=tp[i]; bk=i; } }
    //cout<<bst.f<<" "<<bst.a<<endl;
    ll s0=solve(m);
    cout<<s0;
    return 0;
}
