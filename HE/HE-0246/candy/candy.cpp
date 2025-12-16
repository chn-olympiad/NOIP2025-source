#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+10;
int a[N];
int b[N];
//struct node{int v,t;}c[N];
//bool cmp(node a,node b){
 //   if(a.v<b.v)return 1;
 //   if(a.v==b.v)return a.t>b.t;
 //   return 0;
//}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n;ll m;
    scanf("%d%lld",&n,&m);
    for(int i=1;i<=n;i++){
        int x, y;
        scanf("%d%d",&x,&y);
        a[i]=x;
        b[i]=x+y;
        //c[i*2-1]={x*2,1};
        //c[2*i]={y+x,2};
    }
    sort(a+1,a+n+1);
    sort(b+1,b+n+1);
    //sort(c+1,c+n*2+1,cmp);
    ll ans=0,ans2=0;
    //1;
    ans=(m/b[1]);
    m-=ans*b[1];
    ans*=2;
    for(int i=1;i<=n;i++){
        if(a[i]<=m){
            m-=a[i];
            ans++;
        }else{
            if(m+1ll*b[1]>=1ll*a[i]+a[i+1]&&i<n){
                m=m+b[1]-a[i]-a[i+1];
                i++;
            }
        }
    }
    printf("%lld\n",ans);
    //cout<<ans<<" "<<m<<endl;
    /*ll ans=0;int i=1,j=1;
    for(int i=1;i<=2*n;i++){
        int x=c[i].v;
        int t=c[i].t;
        if(t==1){
            ans++;
            m-=c[i]/2;
        }
    }*/
    return 0;
}
