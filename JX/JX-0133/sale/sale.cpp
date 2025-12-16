#include<bits/stdc++.h>
using namespace std;
#define int long long
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define ins insert
#define mes(a,b) memset(a,b,sizeof a)
const int N=1e4+10;
const int mod=998244353;
int fact[N],inv[N];
int T,n,m;
int a[N];
vector<int>v,v2;
int q_pow(int a,int b){
    int ans=1;
    while (b){
        if (b&1) ans=ans*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return ans;
}
int C(int n,int m){
    if (n<0 || m<0 || m>n) return 0;
    return fact[n]*inv[m]%mod*inv[n-m]%mod;
}
bool cmp(int a,int b){
    return a>b;
}
bool cmp2(int a,int b){
    return a<b;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    fact[0]=inv[0]=1;
    F(i,1,N-7){
        fact[i]=fact[i-1]*i%mod;
        inv[i]=q_pow(fact[i],mod-2);
    }
    cin>>T>>T;
    while (T--){
        cin>>n>>m;
        F(i,1,n){
            cin>>a[i];
        }
        int ans=0;
        F(i,1,n){
            v.clear();
            v2.clear();
            int sum=0;
            int ii=0,jj=0,kk=0;
            F(j,1,i-1){
                if (a[j]>=a[i]) ii++;
                else if (2*a[j]>a[i]) jj++,v.pu(a[j]);
                else kk++,v2.pu(a[j]);
            }
            F(j,i+1,n){
                if (a[j]>a[i]) ii++;
                else if (2*a[j]>a[i]){
                    v.pu(a[j]);
                    jj++;
                } 
                else kk++,v2.pu(a[j]);
            }
            sort(v.begin(),v.end(),cmp);
            sort(v2.begin(),v2.end(),cmp2);
            F(jp,0,(int)v.size()-1){
                int j=jp+1;
                int tot=0;
                int l=-1,r=(int)v2.size(),mid;
                while (l+1!=r){
                    mid=(l+r)>>1;
                    if (v2[mid]+v[jp]>=a[i]) r=mid;
                    else l=mid; 
                }
                tot=l+1;
          //      F(kl,0,(int)v2.size()-1){
           //         if (v2[kl]+v[jp]<a[i]) tot++;
            //    }
                if (v[jp]!=a[i])sum+=q_pow(2,tot)*C(j-1+ii,m-2-ii)%mod;
                sum%=mod;
            }
            ans+=sum;
            ans%=mod;
        }
        ans=q_pow(2,n)-ans;
        ans+=mod;
        ans%=mod;
        cout<<ans%mod<<'\n';
    }
    return 0;
}
/*
0 1
3 2
1 3 5
0 1
5 5
3 8 4 5 4
*/