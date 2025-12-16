#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define ins insert
#define mes(a,b) memset(a,b,sizeof a)
const int N=1e5+10;
struct node{
    int a,b; 
}c[N];
//Q6847628
int a[N];
int n,m;
bool cmp(node a,node b){
    if (a.a+a.b==b.a+b.b) return a.a>b.a;
    return a.a+a.b<b.a+b.b;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    F(i,1,n) cin>>c[i].a>>c[i].b,a[i]=c[i].a;
    sort(c+1,c+1+n,cmp);
    sort(a+1,a+1+n);
    int ans=0,tot=0;
    F(i,1,n+1){
        if (m-tot>=0)ans=max(ans,(m-tot)/(c[1].a+c[1].b)*2ll+(i-1));
        tot+=a[i];
    }
    cout<<ans;
    return 0;
}
/*
3 15
1 7
2 3
3 1
*/