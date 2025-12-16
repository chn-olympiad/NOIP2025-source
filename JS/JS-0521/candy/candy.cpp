#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+100;
ll n,m;
ll w[N];
ll fa[N];
ll f[N];
struct node{
    int x,y;
}a[N];
int minn=2e9;
bool cmp(node q1,node q2){
    if(q1.x+q1.y==q2.x+q2.y) return q1.x<q2.x;
    return q1.x+q1.y<q2.x+q2.y;
}
int main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    bool A=1,B=1;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        w[i]=a[i].x+a[i].y;
        if(a[i].x!=a[i].y) A=0;
        if(a[i].x<a[i].y) B=0;
        minn=min(minn,a[i].x);
    }
    if(A){
        cout<<m/minn;
        return 0;
    }else{
        sort(a+1,a+1+n,cmp);
        for(int i=1;i<=n;i++){
            for(int j=w[i];j<=m;j++){
                if(f[j]<f[j-w[i]]+2){
                    f[j]=f[j-w[i]]+2;
                }
            }
        }
//        cout<<f[m]<<" ";
        for(int i=2;i<=n;i++){
            for(int j=m;j>=a[i].x;j--){
                f[j]=max(f[j],f[j-a[i].x]+1);
            }
        }
        cout<<f[m];
    }
    return 0;
}
