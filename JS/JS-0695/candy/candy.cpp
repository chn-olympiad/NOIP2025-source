#include <bits/stdc++.h>
using namespace std;
#define int long long
struct s{
    int a,b;

}a[100001];
s lc[100001];
bool cmp(s a,s b){
    if((a.a+a.b)==(b.a+b.b)){
        return a.a<b.a;
    }
    return (a.a+a.b)<(b.a+b.b);
}
bool cmp2(s a,s b){
return a.a<b.a;}
signed main(){
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   ios::sync_with_stdio(0);
    int n,m;
    cin>>n>>m;
    int tot=2e9;
    for(int i=1;i<=n;i++){
        cin>>a[i].a>>a[i].b;
        lc[i]=a[i];
        tot=min(tot,a[i].a+a[i].b);
    }sort(lc+1,lc+n+1,cmp2);
    int ans=0;
    int x=m%tot;
    int nx=x;
    int pos=1;
   // cout<<tot<<endl;
    for(int i=1;i<=n;i+=2){
        s p=lc[i],q=lc[i+1];
        if(p.a+q.a<=tot){
            nx+=tot;
            nx-=p.a;
            nx-=q.a;
         //   cout<<p.a<<' '<<q.a<<endl;
        }
        else {
            pos=i;
            break;
        }

    }
    //cout<<nx<<endl;
    ans+=2*(1ll*nx/tot);
    nx=nx%tot;
    if(nx>=lc[pos].a)ans++;
    ans+=2*(1ll*m/tot);
    cout<<ans<<endl;
}
