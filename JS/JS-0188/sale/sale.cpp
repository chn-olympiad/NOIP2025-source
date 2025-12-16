#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int P=998244353;
long long qpow(int a,int b){
    long long ans=1,bas=a;
    while (b){
        if(b&1) ans*=bas;
        ans%=P;
        bas*=bas;
        bas%=P;
        b>>=1;
    }
    return ans;
}
const int N=5010;
int a[N];
int c,T;
int C[N][N];
void solve(){
    memset(a,0,sizeof a);
    int n,m;
    ll ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],a[i]*=2;
        if(c==18){
        cout<<qpow(2,n)<<"\n";
        return;
    }

    if(c<=6){
        for(int j=1;j<=(1<<n);j++){
        int b=j,cp[20],w[20];
        for(int i=1;i<=n;i++){
            cp[i]=cp[i]/(b%2+1);
            w[i]=b%2+1;
            b>>=1;
        }
       sort(cp+1,cp+n+1);
       int el=n,as=0;
       for(int i=n;i>=1;i--){
           as+=w[i];
           if(as>=m) break;
           el--;
       }
        if(el<=2||(el>2&&cp[el-1]*w[el-1]+cp[el-2]*w[el-2]>=cp[el]*w[el])) continue;
            ans++;
        }
        cout<<ans<<"\n";
        return;
    }
     sort(a+1,a+n+1);
    for(int i=1;i*2<=m;i++){
        int num=min(m-i,n);
        for(int j=n-i+1;j>=1;j--){
            int pos=upper_bound(a+1,a+n+1,a[j]/2)-a-1;
            if(n-pos+1<num) continue;
            for(int k=1;k<=pos;k++){
                if(k==2) break;

            }
            int C1=C[n-j][i-1];
            int C2=C[j-pos+1][num-j];
            
        }
    }

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    for(int i=1;i<N;i++){
        C[i][i]=1;
        C[i][0]=1;
    }
    for(int i=1;i<N;i++)
        for(int j=i+1;j<N;j++)
            C[j][i]=(C[j-1][i]+C[j-1][i-1])%P;
    cin>>c>>T;
    while(T--)    solve(); 
}
/*
g++ sale.cpp -o sale -O2
./sale
diff -Z sale.out sale4.ans
*/

// i ge 2 last usf is j