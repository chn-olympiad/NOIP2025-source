#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=5005;
const int mod=998244353;
int cid,T,n,m,p[maxn],pre1[maxn*2],pre2[maxn*2];
int pw2[maxn],binom[maxn][maxn],qc[maxn][maxn];
pair<int,int> px[maxn*2];
void add(int& x,const int& y){(x+=y)>=mod?x-=mod:0;}
int calc(int x,int y){
    if(y>x){
        if(x+y&1)y=x-1;
        else y=x;
    }
    if(y<0)return 0;
    return qc[x][y];
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);
    pw2[0]=binom[0][0]=qc[0][0]=1;
    for(int i=1;i<=5000;++i){
        pw2[i]=2*pw2[i-1]%mod;
        binom[i][0]=1;
        for(int j=1;j<=i;++j){
            binom[i][j]=(binom[i-1][j-1]+binom[i-1][j])%mod;
        }
        for(int j=0;j<=i;++j){
            qc[i][j]=binom[i][j];
            if(j>=2)add(qc[i][j],qc[i][j-2]);
        }
    }
    cin>>cid>>T;
    while(T--){
        cin>>n>>m;m-=2;
        for(int i=1;i<=n;++i){
            cin>>p[i];
            px[i*2-1]=make_pair(p[i],i+n);
            px[i*2]=make_pair(p[i]*2,i);
        }
        /*m+=2;
        for(int i=0;i<(1<<n);++i){
            for(int j=1;j<=n;++j){
                if(i&(1<<j-1))px[j]=make_pair(p[j],2);
                else px[j]=make_pair(p[j]*2,1);
            }
            sort(px+1,px+n+1);
            reverse(px+1,px+n+1);
            int sy=m;long long rr=0,re=0;
            for(int i=1;i<=n;++i){
                if(sy>=px[i].second)sy-=px[i].second,rr+=px[i].first*px[i].second/2;
            }
            for(int j=0;j<(1<<n);++j){
                sy=m;long long tmp=0;
                for(int u=1;u<=n;++u)if(j&(1<<u-1)){
                    sy-=px[u].second;
                    tmp+=px[u].first*px[u].second/2;
                }
                if(sy>=0)re=max(re,tmp);
            }
            if(rr!=re)printf("%d %lld %lld\n",i,rr,re);
        }
        continue;*/
        sort(px+1,px+n*2+1);
        reverse(px+1,px+n*2+1);
        for(int i=1;i<=n*2;++i){
            pre1[i]=pre1[i-1];
            pre2[i]=pre2[i-1];
            if(px[i].second<=n)pre1[i]++;
            else pre2[i]++;
        }
        int ans=0;
        px[n*2+1]=make_pair(0,0);pre1[n*2+1]=n;
        for(int i=1;i<=n*2;++i)if(px[i].second<=n){
            int g1=pre2[i],g2=pre1[i]-pre2[i]-1;
            //printf("%d %d %d\n",i,g1,g2);
            //if(m<g1||m>g1*2+g2)continue;
            //int tmp=binom[g1+g2][m-g1];
            int num=0;
            for(int j=i+1,u=1;j<=n*2+1;++j)if(px[j].second<=n){
                while(px[u].first-px[i].first>px[j].first){
                    if(px[u].second<=n&&px[u].first/2<px[i].first)++num;
                    u++;
                }
                //if(m<g1+num||m>g1*2+g2+num)continue;
                int mul=calc(g1+g2,m-g1);
                add(mul,mod-calc(g1+g2,m-g1-num));
                //if(m<=g1*2+g2)add(mul,mod-binom[g1+g2-num][m-num-g1]);
                //printf("%d %d %d %d %d %d %d\n",i,j,mul,num,g1,g2,n-pre1[j]);
                add(ans,(long long)mul*pw2[n-pre1[j]]%mod);
            }
        }
        cout<<(pw2[n]-ans+mod)%mod<<'\n';
    }
    return 0;
}