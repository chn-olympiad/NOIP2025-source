#include <bits/stdc++.h>
using namespace std;
long long a[50010],w[501];
int n,mo,m;
long long cd1(){
    bool ed[113];
    for(int i=1;i<=n;i++)ed[i]=0;
    int mo=m;
    int by;
    long long rt=0;
    while(mo){
            by=-1;
        for(int i=1;i<=n;i++){
            if(ed[i])continue;
            if(mo<w[i])continue;
            if(by==-1||a[by]*w[i]<a[i]*w[by])by=i;
            if(a[by]*w[i]==a[i]*w[by]){
                if(a[i]>a[by])by=i;
            }
        }
  //  cout<<by<<endl;
        if(by==-1)break;
        ed[by]=1;
        rt+=a[by];
        mo-=w[by];
    }
  //  cout<<rt<<endl;
    return rt;
}
long long tr(){
    long long vv[111];
    memset(vv,0,sizeof(vv));
    //cout<<'0'<<endl;
    for(int i=1;i<=n;i++){
        for(int j=m;j>=w[i];j--){
            //cout<<i<<' '<<j<<endl;
            vv[j]=max(vv[j],vv[j-w[i]]+a[i]);
        }
    }
    long long ret=0;
    for(int i=1;i<=m;i++){
          //  cout<<i<<" "<<m<<endl;
        ret=max(ret,vv[i]);
    }
   // exit(0);
    return ret;
}
long long mod=998244353;
long long qp(long long aa,int bb){
    long long rt=1;
    while(bb){
        if(bb&1){
            rt*=aa;
            rt%=mod;
        }
        bb>>=1;
        aa*=aa;
        aa%=mod;
    }
    return rt;
}

long long jie[10010],inj[10010],tp[10010];
int main(){
    tp[0]=1;
    for(int i=1;i<=5000;i++){
        tp[i]=tp[i-1]<<1;
        tp[i]%=mod;
    }
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
   freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin>>c>>t;
    if((7<=c&&c<=9)||(14<=c&&c<=15)){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            sort(a+1,a+1+n);
            long long ans=0;
            for(int i=n-1;i>=1;i--){
                if(a[n]>=a[i]*2)continue;
                for(int j=i-1;j>=1;j--){
                    if(a[i]+a[j]<a[n]){
                        ans+=tp[j-1];
                        ans%=mod;
                    }
                }
            }
            cout<<ans<<"\n";
        }
    }
    while(t--){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    long long ans=0;
    long long mx=1;
    for(int i=1;i<=n;i++)mx*=2;
    mx--;
    for(int i=0;i<=mx;i++){
        for(int j=1;j<=n;j++){
            if(i&(1<<(j-1))){
                w[j]=1;
            }else{
                w[j]=2;
            }
        }
        if(cd1()!=tr()){
            ans++;
        }
    }

    cout<<mx-ans+1<<"\n";
    }
    return 0;
}
