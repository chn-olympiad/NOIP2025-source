#include <bits/stdc++.h>
using namespace std;
#define int long long
struct node{
    int fr,se,j;
}a[200006],b[200006];
int cmp(node x,node y){
    if(x.j!=y.j)return x.j<y.j;
    else return x.fr<y.fr;
}
int cmf(node x,node y){
    if(x.fr!=y.fr)return x.fr<y.fr;
    else return x.j<y.j;
}
int n,m,cnt,lst,cst,ans,dx,mx;
int ax[200006],ab[200006];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].fr>>a[i].se;
        a[i].j=a[i].fr+a[i].se;
        b[i].j=a[i].j;b[i].fr=a[i].fr;b[i].se=a[i].se;
    }
    sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(b[i].fr==a[1].fr&&b[i].se==a[1].se){
            b[i].j=0;b[i].fr=0;b[i].se=0;
            break;
        }
    }
    //sort(a+2,a+n+1,cmf);
    //cout<<a[1].fr<<" "<<a[1].se<<" "<<a[1].j<<endl;
    sort(b+1,b+n+1,cmf);
    //cout<<a[1].fr<<" "<<a[1].se<<" "<<a[1].j<<endl;
    if(m>0){
        ans=ans+(m/a[1].j*2);
        m-=m/a[1].j*a[1].j;
        lst=2;
        if(a[1].fr<=m){ans++;lst=1;m-=a[1].fr;}
    }
    ax[0]=m;
    for(int i=1;i<=ans;i++){
        if(lst==1)ax[i]=ax[i-1]+a[1].fr;
        else ax[i]=ax[i-1]+a[1].se;
        lst=3-lst;
    }
    for(int i=1;i<=n-1;i++){
        ab[i]=ab[i-1]+b[i+1].fr;
    }
    int xr=0,br=1;
    while(xr!=ans&&br!=n){
        if(ax[xr]>=ab[br]){
            mx=max(mx,br-xr);
            br++;
        }
        else xr++;
    }
    //cout<<ab[2]<<endl;
    if(mx>=0)cout<<ans+mx;
    else cout<<ans;
    return 0;
}
