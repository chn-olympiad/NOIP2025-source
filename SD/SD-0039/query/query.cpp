bool M1;
#include<bits/stdc++.h>

#define ll long long
#define pc putchar
#define pb push_back
#define pir pair<int,int>
#define plr pair<ll,ll>
#define fi first
#define se second
#define mid ((l+r)>>1)

using namespace std;

ll read(){
    ll w,f=1;char c;
    while((c=getchar())>'9'||c<'0')
        if(c=='-')f=-1;
    w=c-'0';
    while((c=getchar())>='0'&&c<='9')
        w=w*10+c-'0';
    return w*f;
}

signed NEV[105],NE;
#define ull unsigned long long
void print(ull x){
    // if(x<0)
    //     pc('-'),x=-x;
    if(x==0)
        pc('0');
    while(x)
        NEV[++NE]=x%10,x/=10;
    while(NE)
        pc(NEV[NE--]+'0');
}

const int N=5e4+5;
#define inf ((ll)1e18)

int a[N];

ll ans[N];
ll s[N];

int stk[N],hd,tl;
ll p[N];

pir Q[N];

ll du[N][7][32];

bool M2;
signed main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
    cerr<<(&M1-&M2)/1024.0/1024.0<<endl;
    int n=read();
    for(int i=1;i<=n;i++)
		a[i]=read();
	for(int i=1;i<=n;i++)
		s[i]=s[i-1]+a[i];
	int q=read();
	bool flag=1;
	for(int i=1;i<=q;i++)
		Q[i]={read(),read()},flag&=Q[i].se<=32;
	if(flag){
		for(int k=1;k<=32;k++){
			for(int i=1;i<=n;i++)
				du[i][0][k]=-inf;
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				int nxt=min(n,j+k-1);
				p[j]=s[nxt]-s[nxt-k];
				while(hd<=tl&&stk[hd]<=j-k)
					hd++;
				while(hd<=tl&&p[stk[tl]]<p[j])
					tl--;
				stk[++tl]=j;
				du[j][0][k]=max(du[j][0][k],p[stk[hd]]);
			}
		}
		for(int i=1;i<=n;i++){
			for(int j=1;j<=5;j++){
				for(int l=1;l+(1<<j)-1<=32;l++)
					du[i][j][l]=max(du[i][j-1][l],du[i][j-1][l+(1<<(j-1))]);
			}
		}
		for(int i=1;i<=q;i++){
			int l=Q[i].fi,r=Q[i].se;
			int k=__lg(r-l+1);
			ull anss=0;
			for(int j=1;j<=n;j++){
				ll mx=max(du[j][k][l],du[j][k][r-(1<<k)+1]);
				anss^=j*((ull)(mx));
			}print(anss),pc('\n');
		}return 0;
	}
	for(int qqq=1;qqq<=q;qqq++){
		int l=Q[qqq].fi,r=Q[qqq].se;
		for(int i=1;i<=n;i++)
			ans[i]=-inf;
		for(int i=l;i<=r;i++){
			hd=1,tl=0;
			for(int j=1;j<=n;j++){
				int nxt=min(n,j+i-1);
				p[j]=s[nxt]-s[nxt-i];
				while(hd<=tl&&stk[hd]<=j-i)
					hd++;
				while(hd<=tl&&p[stk[tl]]<p[j])
					tl--;
				stk[++tl]=j;
				ans[j]=max(ans[j],p[stk[hd]]);
			}
		}
		ull anss=0;
		for(ull i=1;i<=n;i++)
			anss^=i*(ull)ans[i];
		print(anss),pc('\n');
	}
    return 0;
}
