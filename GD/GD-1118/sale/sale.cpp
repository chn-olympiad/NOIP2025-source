#include<bits/stdc++.h>
#define int long long
#define mod 998244353
using namespace std;
int a[5009],sum1[5009],sum2[5009];
int pw2(int v){
	if(v==0)return 1;
	if(v==1)return 2;
	int u=pw2(v/2);
	if(v&1)return u*u%mod*2%mod;
	return u*u%mod;
}
struct node{
	int d,w,sz;
	bool operator <(const node &q) const{
		if(w==q.w)return sz<q.sz;
		return w<q.w;
	}
} st[1009],st2[1009],st3[1009];int tp=0,tp2=0,tp3=0;
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;int n,m,ans;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(c==16||c==18){
			printf("%lld\n",pw2(n));
			continue;
		}//8pts
		if(n<=10){
			int ans=0;
			int qw,ans1=0,ans2=0;
			for(int i=0;i<(1<<n);i++){
				tp=0;
				ans1=0;
				ans2=0;
				for(int j=1;j<=n;j++){
					if((i>>(j-1))&1){
						tp++;
						st[tp]={a[j],a[j],2};
					}else{
						tp++;
						st[tp]={a[j],a[j]*2,1};
					}
				}
				qw=m;
				sort(st+1,st+1+tp);
				for(int j=tp;j>=1;j--){
					if(qw<st[j].sz)continue;
					qw-=st[j].sz;
					ans1+=st[j].d;
				}
				tp2=0;tp3=0;
				for(int j=tp;j>=1;j--){
					if(st[j].sz==1){
						tp2++;
						st2[tp2]=st[j];
						sum1[tp2]=sum1[tp2-1]+st2[tp2].d;
					}else{
						tp3++;
						st3[tp3]=st[j];
						sum2[tp3]=sum2[tp3-1]+st3[tp3].d;
					}
				}
				for(int j=0;j<=tp3;j++){
					if(2*j>m)break;
					ans2=max(ans2,sum2[j]+sum1[min(tp2,m-2*j)]);
				}
				if(ans2==ans1)ans++;
				//cout<<ans2<<" "<<ans1;
			}
			printf("%lld\n",ans);
			continue;
		}
		if(m==2){
			sort(a+1,a+1+n);
			//mx定价为1 一定合算 
			ans=0;
			//
			for(int i=1;i<n;i++){
				if(a[i]*2<=a[n])continue;
				for(int j=1;j<n;j++){
					if(a[j]*2>a[n])continue;
					if(a[i]+a[j]>=a[n])continue;
					ans+=pw2(j-1);
					ans%=mod;
				}
				ans++;
			}
			printf("%lld\n",(pw2(n)-ans+mod)%mod);
			continue;
		}
		if(c==17){
			sort(a+1,a+1+n);
			if(a[2]<a[1]*2&&a[2]!=a[1])printf("%lld\n",pw2(n)-1);
			else printf("%lld\n",pw2(n));
		}
	}
	return 0;
}
