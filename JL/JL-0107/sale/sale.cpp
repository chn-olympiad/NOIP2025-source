#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll P=998244353;
const int N=5009;
int Case,n,m,go[N];
ll v[N],Fact[N];
vector<ll> A[2];
bool cmp(int a,int b){return a>b;}
ll Pow(ll a,ll b){
    ll ans=1;
    while(b){
        if(b&1) ans=ans*a%P;
        a=a*a%P,b>>=1;
    }
    return ans;
}
ll Inv(ll x){return Pow(x,P-2);}
ll C(int a,int b){return Fact[a]*Inv(Fact[b])%P*Inv(Fact[a-b])%P;}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int T; scanf("%d%d",&Case,&T),Fact[0]=1;
    for(int i=1;i<=5005;i++) Fact[i]=Fact[i-1]*i%P;
    if(Case==18){
        while(T--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++) scanf("%lld",&v[i]);
            printf("%lld\n",Pow(2,n));
        }
    }else if(Case==10||Case==11||Case==12||Case==19||Case==20){
        ll ans=0;
        while(T--){
            scanf("%d%d",&n,&m);
            for(int i=1;i<=n;i++) scanf("%lld",&v[i]);
            sort(v+1,v+n+1,cmp),go[n]=n;
            for(int i=n-1;i>=1;i--) go[i]=(v[i]==v[i+1])?go[i+1]:i;
            for(int i=0;i<=n;i++){
                if(i==0||i+(n-i)*2<=m||i>=m||m%2==i%2||i==n) ans=(ans+C(n,i))%P;
                else ans=(C(go[i+(m-i)/2],i)+ans)%P;
                // else ans=(C(i+(m-i)/2,i)+ans)%P;
            }
            printf("%lld\n",ans),ans=0;
        }
    }else if(Case<=5){
        ll ans=0,cal,ral;
        while(T--){
            scanf("%d%d",&n,&m),ans=0;
            for(int i=1;i<=n;i++) scanf("%lld",&v[i]);
            for(int op=0;op<(1<<n);op++){
                if(op==0||op+1==(1<<n)){
                    ++ans;
                    continue;
                }
                A[0].clear(),A[1].clear(),cal=ral=0;
                for(int i=1;i<=n;i++) A[op>>(i-1)&1].push_back(v[i]);
                int A0=A[0].size(),A1=A[1].size();
                sort(A[0].begin(),A[0].end());
                sort(A[1].begin(),A[1].end());
                for(int x=0,l=A0-1,r=A1-1;x<m&&(l>=0||r>=0);)
                    if(l<0){
                        if(x+2>m) break;
                        x+=2,cal+=A[1][r--]; 
                    }else if(r<0){
                        x++,cal+=A[0][l--];
                    }else if(A[0][l]*2<=A[1][r]){
                        if(x+2<=m) x+=2,cal+=A[1][r];
                        r--;
                    }else x++,cal+=A[0][l--];
                for(int i=A0-2;i>=0;i--) A[0][i]+=A[0][i+1];
                for(int i=A1-2;i>=0;i--) A[1][i]+=A[1][i+1];
                A[0].push_back(0),A[1].push_back(0);
                for(int i=0;i<=A0&&i<=m;i++)
                    ral=max(ral,A[0][A0-i]+A[1][max(0,A1-(m-i)/2)]);
                ans+=(cal==ral);
            }
            printf("%lld\n",ans);
        }
    }
    return 0;
}
/*
g++ -std=c++14 -O2 -fsanitize=address sale.cpp -o sale;./sale
10 1
20 24
721779902 950212105 538055516 652304221 506559317
571038934 821243861 906656768 940406575 584274554
764960564 524067743 632686392 627933298 611967754
950149702 538055516 819799375 722742487 571038934

581454
*/