#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+5,mo=998244353;
int n,c,t,m,a[N];
struct venti{
    double x;
    int id;
}b[N];
bool cmp(venti a,venti b){
    if(a.x!=b.x) return a.x>b.x;
    else return a.id<b.id;
}
int ksm(int s,int k){
    if(k==0) return 1;
    if(k==1) return s;
    int cnt=1;
    if(k%2==1) cnt=s;
    cnt*=ksm(s*s%mo,k/2);
    return cnt%mo;
}
signed main(){
    //freopen("sale.in","r",stdin);
    //freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int tot=0;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            if(a[i]==a[i-1]) tot++;
        }
        if(tot==n-1||m==2*n-1){
            cout<<ksm(2,n)<<'\n';
            continue;
        }
        sort(a+1,a+n+1);
        if(2*n-2==m){
            cout<<ksm(2,n)<<'\n';
            continue;
        }
        if(n<=20){
            for(int i=0;i<(1<<n);i++){
                for(int j=0;j<n;j++){
                    if(i&(1<<j)) b[j].x=a[j],b[j].id=1;
                    else b[j].x=1.0*a[j]/2,b[j].id=2;
                }
                sort(b+1,b+n+1,cmp);
                int w=m;
                double l=0,mi=0,r=0;
                for(int j=1;j<=n;j++){
                    if(w>=b[j].id){
                        if(b[j].id==1&&w==1) r=b[j].x;
                        else if(b[j].id==1) l=b[j].x;
                        w-=b[j].id;
                    }
                    else {
                        if(b[j].id==2&&mi==0) mi=b[j].x;
                    }
                }
                //cout<<l<<' '<<r<<' '<<mi<<' '<<b[1].x<<' '<<b[2].x<<' '<<b[3].x<<endl;
                if(r+l<mi||(w==1&&l<mi)) tot++;
            }
            cout<<(ksm(2,n)-tot+mo)%mo;
        }
    }
    return 0;
}