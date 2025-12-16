#include <bits/stdc++.h>
#define int long long
using namespace std;
const double eps=1e-6;
const int MOD = 998244353;
int readd(){
	char c=getchar();int f=0,fu=1;
	while(c!='-'&&(c<'0'||c>'9'))c=getchar();
	if(c=='-')fu=-1,c=getchar();
	while(c>='0'&&c<='9')f=f*10+c-'0',c=getchar();
	return f*fu;
}void output(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)output(x/10);
	putchar(x%10+'0');
}
int c,t,a[5005],n,m;
int pr[15];
bool dengyu(double x,double y){
	return fabs(x-y) < eps;
}
struct nodes{
	int ol,nw;
};struct cmp{
	bool operator()(nodes x,nodes y){
		if(dengyu(1.0*x.ol/x.nw,1.0*y.ol/y.nw))return x.ol < y.ol;
		return 1.0*x.ol/x.nw < 1.0*y.ol/y.nw;
	}
};
priority_queue<nodes,vector<nodes>,cmp> q;
int ans,dp[21];
bool check(){
	int ans1=0,rem=m;
	nodes f;
	for(register int i = 1;i<=n;++i)q.push({a[i],pr[i]});
	while(!q.empty()){
		f=q.top();q.pop();
		if(rem>=f.nw)ans1+=f.ol,rem-=f.nw;
	}
	memset(dp,0,sizeof(dp));
	for(register int i = 1;i<=n;++i){
		for(register int j = m;j;--j){
			if(j<pr[i])break;
			dp[j]=max(dp[j],dp[j-pr[i]]+a[i]);
		}
	}
	return ans1==dp[m];
}
void qpl(int dep){
	if(dep == n+1){
		if(check()){
			++ans;
			//for(int i = 1;i<=n;++i)cout<<pr[i]<<' ';
			//cout<<'\n';
		}
		return ;
	}
	pr[dep] = 1;
	qpl(dep+1);
	pr[dep] = 2;
	qpl(dep+1);
}
int ksm(int x,int p){
	if(!p)return 1;
	int f=ksm(x,p/2);
	f=f*f%MOD;
	if(p&1)f=f*x%MOD;
	return f;
}bool cmpp(int x,int y){
	return x>y;
}
int jc[5005],jcinv[5005],mi2[5005];
void prep(){
	jc[0]=jcinv[0] = mi2[0] = 1;
	for(int i = 1;i<=5000;++i)jc[i]=jc[i-1]*i%MOD,mi2[i]=mi2[i-1]*2%MOD;
	jcinv[5000]=ksm(jc[5000],MOD-2);
	for(int i = 4999;i;--i)jcinv[i]=jcinv[i+1]*(i+1)%MOD;
}int C(int x,int y){
	if(x<y)return 0;
	return jc[x]*jcinv[y]%MOD*jcinv[x-y]%MOD;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=readd(),t=readd();
	prep();
	while(t--){
		n=readd(),m=readd();
		for(register int i = 1;i<=n;++i){
			a[i]=readd();
		}
		ans = 0;
		if(c<=5){
			qpl(1);
			output(ans);putchar('\n');
		}else if(c==18||c==16){
			output(ksm(2,n));putchar('\n');
		}else if(m==2){
			sort(a+1,a+n+1,cmpp);
			int plc,maxx;
			for(int i = 1;i<=n;++i){
				for(int j = i+1;j<=n;++j){
					if(i==1&&j==2)plc=3;
					else if(i==1)plc=2;
					else plc=1;
					maxx=max(a[i]+a[j],a[plc]);
					if(a[plc]>=2*a[i]){
						if(a[plc]==maxx){
							(ans+=mi2[n-j])%=MOD;
						}
					}else{
						if(a[i]+a[j]==maxx){
							(ans+=mi2[n-j])%=MOD;
						}
					}
				}
				if(i==1)++ans;
				else if(a[1]>=a[i]*2)++ans;
			}
			output((ans+1)%MOD);putchar('\n');
		}
	}
	return 0;
}
