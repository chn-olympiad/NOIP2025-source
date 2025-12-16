
#include <bits/stdc++.h>
#define endl "\n"
#define int long long
using namespace std;
const int N=1e5+5;
int m,a[N],b[N],d[N],f[N],m1,res1,res2=0,c[N],n,ans;
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i]>>c[i];
        b[i]=a[i]+c[i];
    }
    sort(b+1,b+1+n);
    sort(a+1,a+1+n);
    for(int i=1;i<=n;i++) d[i]=d[i-1]+a[i];
    ans+=2*(m/b[1]);
    m%=b[1];
  //  for(int i=ca;i<=n;i++) f[i]=d[i]-d[ca];
    for(int i=1;i<=n;i++){ f[i]=i-((d[i]-m+b[1]-1)/b[1])*2; res2=max(res2,f[i]);}
  cout<<ans+res2;
   // int ba=upper_bound(f+ca,f+1+n,0)-f-ca;
  //  cout<<ba<<endl;
   // for(int i=ca;i<=ba;i++) res2=max(res2,(i-ca)-((i-ca+1)/2));
    /*
    while(l<r){
        if(d[l]>m){ ca=0; break;}
        if(d[l]==m){ ca=l; break;}
        if(d[r-1]<=m){ ca=r-1; break;}
        if(d[mid]>m){
            r=mid;
        }else if(d[mid]<m){
            l=mid+1;
        }else{ca=mid; break;}
    }
    if(ca!=-1) ca=mid;
    */
 //   if(d[ca]!=m) ca-=1;
   // cout<<d[ca]<<" "<<m<<endl;
   // cout<<ca<<" "<<ans<<endl;
  //  m1=m+b[1];
   /*
    for(int i=1,p=m;i<=n;i++){
        if(p>=a[i]){
            res1++;
            p-=a[i];
        }else{
        break;
        }
    }
    for(int i=1;i<=n;i++){
        if(m1>=a[i]){
            res2++;
            m1-=a[i];
        }else{
        break;
        }
    }
    ans+=max(res1,res2-2);
    */

    return 0;
}
