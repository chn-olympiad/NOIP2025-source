#include<bits/stdc++.h>
#define int long long
#define pir pair<int,int>
using namespace std;
const int maxn=100005;
int n,m,a[maxn],sum[maxn];

struct node{
    int x,y;
    bool operator <(const node & ref)const{
        if(y==ref.y) return x>ref.x;
        return y<ref.y;
    }
};
vector<node>l;
node cst;

int sol(int x,int id){
    if(x<0) return -1;
    int ref=0;
    ref=x/(cst.x+cst.y)*2;
    if(x%(cst.x+cst.y)>cst.x) ref++;
    return ref+id;
}

signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1,x,y;i<=n;i++) cin>>x>>y,l.push_back((node){x,x+y});
    sort(l.begin(),l.end());
    for(int i=1;i<l.size();i++) a[i]=l[i].x;
    sort(a+1,a+n);
    cst=l[0],cst.y-=cst.x;
    int ans=0;
    for(int i=0;i<n;i++) 
        sum[i]=sum[i-1]+a[i],ans=max(ans,sol(m-sum[i],i));
    cout<<ans;
    return 0;
}