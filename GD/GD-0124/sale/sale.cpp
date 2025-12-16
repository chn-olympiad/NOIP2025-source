#include<bits/stdc++.h>
#define ll long long
#define fo(i,x,y) for(int i=(x);i<=(y);++i)
#define fd(i,x,y) for(int i=(x);i>=(y);--i)
#define fu(i,x,y) for(int i=(x);i<(y);++i)
#define vi vector<int>
#define pb push_back
#define pii pair<int,int>
#define fi first
#define se second
#define mp make_pair
using namespace std;
const int N=5005;
const ll inf=1e18,p=998244353;
int id,T,n,m,a[N],b[N],h[N],ans;
int pw[N],C[N][N];
ll f[N];
void air(){}
void add(int &x,int y){if((x+=y)>=p)x-=p;}
void del(int &x,int y){if((x-=y)<0)x+=p;}
bool cmp(int x,int y){
    if(a[x]*b[y]!=a[y]*b[x])return a[x]*b[y]>a[y]*b[x];
    if(a[x]!=a[y])return a[x]>a[y];
    return x<y;
}
void dfs(int x){
    if(x>n){
        fo(i,1,n)h[i]=i;
        sort(h+1,h+1+n,cmp);
        int nw=m,la=0,w=0;ll s=0;
        fo(i,1,n){
            if(nw>=b[h[i]]){
            	s+=a[h[i]];
                nw-=b[h[i]];
            }
        }
        f[0]=0;
        fo(i,1,m)f[i]=-inf;
        fo(i,1,n)fd(j,m-b[h[i]],0){
            f[j+b[h[i]]]=max(f[j+b[h[i]]],f[j]+a[h[i]]);
        }
        ll ss=-inf;
        fo(i,0,m)ss=max(ss,f[i]);
        if(ss!=s){
        	// fo(i,1,n)printf("%d",b[i]);puts("");
        	return;
		}
        ++ans;return;
    }
    b[x]=1;dfs(x+1);
    b[x]=2;dfs(x+1);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&id,&T);
    // int js=0;
    while(T--){
    	// ++js;
    	// if(js==495)
    	// air();
        scanf("%d%d",&n,&m);
        fo(i,1,n)scanf("%d",&a[i]);
        pw[0]=1;
        fo(i,1,n)pw[i]=2*pw[i-1]%p;
        fo(i,0,n)C[i][0]=1;
        fo(i,1,n)fo(j,1,i)C[i][j]=(C[i-1][j]+C[i-1][j-1])%p;
        ans=0;
        sort(a+1,a+1+n,[&](int x,int y){return x>y;});
        if(n<=10)dfs(1);
        else if(m==2){
            ans=pw[n];
            fo(i,1,n){
                if(a[i]*2<=a[1])break;
                if(i>1)del(ans,1);
                int u=i>1?a[1]:a[2];
                fo(j,i+1,n)if(a[i]+a[j]<u)del(ans,pw[n-j]);
            }
        }
        else if(m==2*n-1){
            ans=pw[n];
        }
        else if(a[1]==a[n]){
            ans=pw[n];
            fo(i,0,n)if((i&1)&&(m&1)){
                del(ans,1ll*pw[i]*C[n][i]%p);
            }
        }
        else if(m==2*n-2){
            ans=pw[n];
            fu(i,1,n)if(2*a[n]>a[i])
			{del(ans,1);break;};
        }
        printf("%d\n",ans);
    }
}
