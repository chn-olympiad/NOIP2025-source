#include<bits/stdc++.h>
using namespace std;
const int N=1e5+10;
int n,m;
int minv=INT_MAX,maxn=-1,a;
struct Node{
    int x,y,z,t;
}c[N];
bool cmp(Node a,Node b){
    return a.x<b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        c[i].z=c[i].x+c[i].y;
        if(c[i].z<minv){
            minv=c[i].z;
            a=i;
        }
    }
    sort(c+1,c+1+n,cmp);
    int q=m/minv;
    while(q>=0){
        int ans=2*q,mm=m;
        mm-=q*minv;
        for(int i=1;i<=n;i++){
            if(c[i].x<=mm){
            mm-=c[i].x;
            ans++;
            }
        }
        maxn=max(maxn,ans);
        q--;
    }
    cout<<maxn;
    return 0;
}
