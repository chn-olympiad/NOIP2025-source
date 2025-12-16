#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int M=998244353;
ll ans;
struct Z{
    int j;
    ll yj,xjb;
}z[50005];
ll ksm(int i){
    int n=i;
    ll a=2;
    while(n){
        a*=a;
        a%=M;
        if(n%2){
            a*=2;
            a%=M;
        }
        n/=2;
    }
    return a;
}
bool cmp(Z a,Z b){
    return a.xjb>b.xjb;
};
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t,xza=1,xzb=1,pt=1;
    cin>>c>>t;
    for(int tt=1;tt<=t;tt++){
        ans=0;
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>z[i].yj;
            if(i>1&&z[i].yj!=z[i-1].yj)
                xza=0;
            if(z[i].yj<500000000)
                xzb=0;
        }
        if(xza){
            ans=ksm(n);
            xzb=0;
            pt=0;
        }
        if(m==2){
            pt=1;

        }
        if(pt){
            int ans1,ans2,q,x;
            ll zc1,zc2;
            for(int i=0;i<pow(2,n);i++){
                ans1=0,ans2=0,q=m,zc1=0,zc2=0;
                for(int j=1;j<=n;j++){
                    x=pow(2,j-1);
                    if((i&x)>0)
                        z[j].j=2;
                    else
                        z[j].j=1;
                    z[j].xjb=(z[j].j+1)*z[j].yj;
                }
                sort(z+1,z+n+1,cmp);
                //for(int j=1;j<=n;j++){
                 //   cout<<z[j].yj<<"/"<<z[j].j<<"/"<<z[j].xjb<<" ";
                //}
                for(int j=1;j<=n;j++){
                    if(q>=z[j].j){
                        q-=z[j].j;
                        ans1+=z[j].yj;
                        if(zc1&&!zc2&&z[j].j==1)
                            ans2+=zc1+z[j].yj;
                        else if(z[j].j==2||q>=2||q==0)
                            ans2+=z[j].yj;
                        else if(!zc1)
                            zc1=z[j].yj;
                        else
                            ans2+=max(z[j].yj+zc1,zc2);
                    }
                    if(zc1&&z[j].j==2)
                        zc2=z[j].yj;
                    if(!q)
                        break;
                }
                //cout<<zc1<<" "<<zc2<<endl;
                if(ans1==ans2)
                    ans++;
            }
        }


        cout<<ans<<endl;
    }
    return 0;
}
