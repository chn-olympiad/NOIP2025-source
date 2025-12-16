#include<bits/stdc++.h>
using namespace std;
const long long  N=1e5+10;
long long  n,t,f[N],pos=1,ans,x,y,z,tot;
struct node{
    long long a,n;
    long double c;
}e[N*2];
long double l,r;
bool cmp(node x,node y){
    if(x.c!=y.c)return x.c<y.c;
    else return x.n<y.n;
}
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>t;
    for(int i=1;i<=n;i++){
        cin>>x>>y;
        l=x/1.0,r=(x+y)/2.0;
        e[++tot]=node{x,1,l};
        e[++tot]=node{x+y,2,r};
    }
    sort(e+1,e+1+n*2,cmp);
    for(int i=1;i<=n*2;i++){
        if(t>=e[i].a){
            if(e[i].n==1){
                ans++;
                t-=e[i].a;
            }
            else{
                int k=t/e[i].a;
                ans+=k*e[i].n;
                t-=e[i].a*k;
            }
        }
    }
    cout<<ans<<endl;

    return 0;
}
