#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
const int N=5009;
const int mod=998244353;
int n,m,a[N];
bool cmp(int a,int b){
return a>b;}
int da(int x,int i){
    if(a[i]<=x || i>n) return -1;
    int l=i,r=n;
    while(l<r){
        int mid=(l+r+1)/2;
        if(a[mid]<=x) r=mid-1;
        else l=mid;
    }
    return l;
}
int CC[N][N];
int C(int x,int y){
    if(y==x || y==0) return 1;
    if(!CC[x][y])
        CC[x][y]=(C(x-1,y)+C(x-1,y-1))%mod;
    return CC[x][y];
}
int POW(int x){
    int res=1;
    int a=2;
    while(x>0){

        if(x%2==1){
            res=(res*a)%mod;
        }
        a=(a*a)%mod;
        x/=2;
    }
    return res;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;++i){
            cin>>a[i];
            a[i]*=2;
        }
        sort(a+1,a+n+1,cmp);
        //for(int i=1;i<=n;++i){
        //    cout<<a[i]<<" ";
        //}
        //cout<<"\n";
        int sum=0;
        for(int i=1;i<=n;++i){
            if(m-(i-1)<=0) break;
            int x=a[i]/2;
            int y=da(x,i+1);
            if(y==-1) continue;
            int k=n+1;
            //cout<<"xuan di "<<i<<" xiang   y="<<y<<"\n";
            for(int j=i+1;j<=y;++j){
                if(a[j]==a[i]) continue;
                while(1){
                    if(k==y+1){
                        k--;
                        break;
                    }
                    --k;
                    if(a[k]+a[j]>=a[i]) break;
                }
                k++;
                //cout<<"    j="<<j<<" k="<<k<<"\n";
                int ans=0;
                int lendd=i-1;
                int M=m-2;
                int lend=j-i-1;
                //cout<<"    lendd="<<lendd<<" lend="<<lend<<"\n";
                for(int p=0;lendd+p<=M && p<=lendd;++p){
                    //cout<<"        p="<<p<<"\n";
                    if(lendd+p+lend<M) continue;
                    int leny=M-lendd-p;
                    ans=(ans+(C(lendd,p)*C(lend,leny))%mod)%mod;
                    //cout<<"        "<<"("<<lendd<<","<<p<<")("<<lend<<","<<leny<<")"<<"ans="<<ans<<"\n";
                }
                ans=(ans*POW(n+1-k))%mod;
                sum=(sum+ans)%mod;
            }
        }

        cout<<((POW(n)-sum)%mod+mod)%mod<<"\n";
    }
}
