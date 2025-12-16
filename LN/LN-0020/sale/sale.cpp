#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5005,mod=998244353;
int n,m,c,t,ans;
int a[N],C[N][N],sum[N][N];
bool cmp(int x,int y){
    return x>y;
}
int erfen1(int l,int r,int w1){
    while(l<r){
        int mid=(l+r)>>1;
        if(w1*2>a[mid])  r=mid;
        else  l=mid+1;
    }
    return l;
}
int erfen2(int l,int r,int he){
    while(l<r){
        int mid=(l+r+1)>>1;
        if(he<a[mid])  l=mid;
        else  r=mid-1;
    }
    return l;
}
void init(){
    C[0][0]=1;
    for(int i=1;i<N;i++){
        C[i][0]=1;
        for(int j=1;j<N;j++){
            C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
        }
    }
    for(int i=0;i<N;i++){
        for(int j=i;j<N;j++){
            sum[i][j]=(sum[i][j-1]+C[j][i])%mod;
        }
    }
}
int ssum(int l,int r,int ch){
    if(l-2<0)  return sum[ch][r-1];
    return (sum[ch][r-1]-sum[ch][l-2]+mod)%mod;
}
int qp(int x,int k){
    int res=1,g=x;
    while(k){
        if(k&1)  res=res*g%mod;
        g=g*g%mod,k>>=1;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    init();
    while(t--){
        ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        sort(a+1,a+1+n,cmp);
        for(int ch=0;ch<=(m-2)/2;ch++){
            int kh=m-2-ch*2;
            if(kh+ch>n-2)  continue;
            for(int w1=kh+ch+2;w1<=n;w1++){
                int w3=0;  
                int l=erfen1(ch+1,ch+kh+2,a[w1]);
                int r=erfen2(ch,ch+kh+1,a[w1]);
                // int l=erfen1(ch+1,w1+1,a[w1]);
                // int r=erfen2(ch,w1,a[w1]);
                if(l>r)  break;
                if(l<=r){
                    ans=(ans+ssum(l,r,ch))%mod;
                    // cout<<l<<" r= "<<r<<'\n';
                }
                r=l-1;
                for(int w3=w1+1;w3<=n;w3++){
                    while(r<w1&&a[r+1]>a[w1]+a[w3])  r++;
                    // cout<<"r== "<<r<<' '<<a[r+1]<<' '<<a[w1]+a[w3]<<'\n';
                    if(l<=r){
                        ans=(ans+ssum(l,r,ch)*qp(2,n-w3)%mod)%mod;
                    }
                }
                // cout<<ch<<' '<<ans<<'\n';  
                // break;              
            }

        }
        cout<<(qp(2,n)-ans+mod)%mod<<'\n';
    }
}