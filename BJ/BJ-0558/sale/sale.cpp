#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e3+13;
struct node{
    int z,yj,xj,bh;
}xjb[15];
int cmp(node b,node c){
    if(b.z!=c.z) return b.z<c.z;
    else if(b.yj!=c.yj) return b.yj<c.yj;
    else return b.bh<c.bh;
}
int mod=998244353,n,m,ans;
int a[maxn];
int zt[15];
int bb[15];
int two[maxn];
void yz(){
    int best=0,R=0,qs=m;
    for(int i=1;i<=n;i++){
        xjb[i].z=a[i]/zt[i];
        xjb[i].yj=a[i];
        xjb[i].xj=zt[i];
        xjb[i].bh=i;
    }
    sort(xjb+1,xjb+n+1,cmp);
    for(int i=n;i>=1;i--){
        if(qs>=xjb[i].xj){
            qs-=xjb[i].xj;
            R+=xjb[i].yj;
        }
    }
    for(int i=1;i<zt[i];i++){
        bb[i]=-100000000000;
    }
    for(int i=zt[1];i<=m;i++){
        bb[i]=a[1];
    }
    for(int i=2;i<=n;i++){
        for(int j=m;j>=zt[i];j--){
            bb[j]=max(bb[j],bb[j-zt[i]]+a[i]);
        }
    }
    for(int i=1;i<=m;i++){
        best=max(best,bb[i]);
    }
    if(best==R) ans++;
    //cout<<best<<" "<<R<<endl;

}
void count(int bh){
    if(bh>n){
        yz();
        return;
    }
    zt[bh]=1;
    count(bh+1);
    zt[bh]=2;
    count(bh+1);

}
signed main(){
    int t,c;
    cin>>c>>t;
    two[0]=1;
    for(int i=1;i<=5000;i++){
        two[i]=two[i-1]*2;
        two[i]%=mod;
    }
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+n+1);
        if(c==16||c==18){
            ans=two[n];
            cout<<ans<<endl;
            continue;
        }
        if(c<=5){
            count(1);
            cout<<ans<<endl;
        }
        if(c==7||c==8||c==9||c==14||c==15){
            ans=two[n];
            int pos=0;
            for(int i=n-1;i>=0;i--){
                if(a[i]<=a[n]/2){
                    pos=i+1;
                    break;
                }
            }
            for(int i=pos;i<n;i++){
                for(int j=0;j<pos&&a[i]+a[j]<a[n];j++){
                    if(j==0) ans--;
                    else ans=(ans-two[j-1]+mod)%mod;
                }
            }
            cout<<ans<<endl;
        }
        if(c==10||c==11||c==12||c==19||c==20){

        }
    }
    return 0;
}
