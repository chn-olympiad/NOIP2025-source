#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
const int MOD=998244353;

struct A{int i,w,a;}b[10010];

int n,m;
int a[5010],p[10010][2];
LL f1[1000010],f2[1000010],ff[1000010];



LL ksm(LL x,LL y){
	if(y==0) return 1;
	if(y==1) return x%MOD;
	LL kk=ksm(x,y/2);
	if(y%2==0) return kk*kk%MOD;
	return x%MOD*kk%MOD*kk%MOD;
}
LL C(LL x,LL y){if(x<y||y<0) return 0;return f1[x]*f2[y]%MOD*f2[x-y]%MOD;}


void init(){
	f1[0]=f2[0]=ff[0]=1;
	for(int i=1;i<=1000000;i++) f1[i]=f1[i-1]*i%MOD,ff[i]=ff[i-1]*2%MOD;
	f2[1000000]=ksm(f1[1000000],MOD-2);
	for(int i=1000000-1;i>0;i--) f2[i]=f2[i+1]*(i+1)%MOD;
}

bool cmp(A x,A y){if(x.a==y.a){if(x.w==y.w) return x.i<y.i;return x.w<y.w;}return x.a>y.a;}

int main(){
	ios::sync_with_stdio(0);cin.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T,opt;cin>>opt>>T;init();
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i],a[i]=-a[i];
		sort(a+1,a+n+1);
		for(int i=1;i<=n;i++) a[i]=-a[i];
		for(int i=1;i<=n;i++) b[i*2-1]=(A){i,1,a[i]*2},b[i*2]=(A){i,2,a[i]};
		sort(b+1,b+n*2+1,cmp);
		for(int i=1;i<=n*2;i++) p[b[i].i][b[i].w-1]=i;
		//for(int i=1;i<=n;i++) cout<<a[i]<<" "<<p[i][0]<<" "<<p[i][1]<<"\n";
		/*if(n<=300){
			LL ans=0;
			for(int i=1;i<=n;i++){
				for(int j=1;j<=n;j++){
					if(p[i][0]>p[j][1]||i==j) continue;
					int now=m-2,tt=0,cnt=0,cntt=0;
					for(int k=1;k<=n;k++){
						if(p[k][0]>=p[i][0]&&p[k][0]<=p[j][1]&&p[k][1]>=p[i][0]&&p[k][0]<=p[j][1]){tt=1;break;}
						if(p[k][0]<=p[i][0]&&p[k][1]<=p[i][0]) cnt++;
						if(p[k][0]<=p[i][0]&&p[k][1]>=p[j][1]) cntt++;
						if(p[k][0]<=p[i][0]&&p[k][1]>=p[i][0]&&p[k][1]<=p[j][1]) now--;
					}
					if(tt) continue;
					cout<<i<<" "<<j<<" "<<cnt<<" "<<now<<" "<<cntt<<"\n";
					for(int k=p[j][1]+1;k<=n*2;k++){
						if(b[k].w==2) continue;
						if(a[i]+a[b[k].i]<a[j]) ans+=C(cnt+cntt,now-cnt),ans%=MOD;
					}
				}
			}
			cout<<(ksm(2,n)-ans+MOD)%MOD<<"\n";
			continue;
		}*/
		if(m==n*2-1||opt==18){
			cout<<ksm(2,n)<<"\n";continue;
		}
		LL ans=0;
		for(int i=1;i<=n;i++){
			int now=m-2,cnt=0,cntt=0,mx=n+1,pos=0;LL sum=1;
			for(int j=n;j>0;j--){
				if(j==i) continue;
				if(p[j][0]<=p[i][1]&&p[j][1]>=p[i][1]) cntt++;
				if(p[j][0]<=p[i][1]&&p[j][1]<=p[i][1]) cnt++;
				if(p[j][0]>p[i][1]) sum+=ff[pos],sum%=MOD,pos++,mx=j;
			}
			int ll=0;
			for(int j=p[i][1]-1;j>0;j--){
				//cout<<"done"<<i<<" "<<b[j].i<<" "<<b[j].w<<" "<<cnt<<" "<<cntt<<" "<<mx<<" "<<pos<<" "<<sum<<"\n";
				if(b[j].i==i) continue;
				if(b[j].w==1){
					if(p[b[j].i][1]>p[i][1]) cntt--;
					if(now>=cnt){
						if(a[i]>a[b[j].i]) ans=(ans+C(cnt+cntt,now-cnt)*sum%MOD)%MOD;//,cout<<ans<<"\n";
					}
					while(mx<=n&&a[mx]+a[b[j].i]>=a[i]){
						pos--,sum=(sum-ff[pos]+MOD)%MOD;
						mx++;
					}
					if(p[b[j].i][1]<=p[i][1]) break;
				}else{
					ll=max(ll,p[b[j].i][0]);cnt--;now--;
				}
				if(j<=ll) break;
			}
		}
		cout<<(ff[n]-ans+MOD)%MOD<<"\n";
		
	}
	return 0;
}
