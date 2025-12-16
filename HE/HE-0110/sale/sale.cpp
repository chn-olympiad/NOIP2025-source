#include<bits/stdc++.h>
using namespace std;
const int p=998244353;
long long qp(long long a,long long b){
	if(b==1){
		return a;
	}
	long long o=qp(a,b/2);
	o*=o;
	o%=p;
	if(b&1){
		o*=a;
		o%=p;
	}
	return o;
}
struct o{
	int a,b,f;
}l[5001];
bool cmp(o a,o b){
	if(a.b==b.b){
		return a.a>b.a;
	}
	return a.b>b.b;
}
int c,t,n,m,a[5001],dp[20],f[1001][1001],ans;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	f[0][0]=1;
	for(int i=1;i<=1000;i++){
		f[i][0]=1;
		for(int j=1;j<=i;j++){
			f[i][j]=f[i-1][j]+f[i-1][j-1];
			f[i][j]%=p;
		}
	}
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(c==18){
			cout<<qp(2,n)<<endl;
			continue;
		}
		if(c==7||c==8||c==9||c==14||c==15){
			int rrr=0,fff=0;
			ans=qp(2,n);
			for(int i=1;i<=n;i++){
				if(a[i]>rrr){
					rrr=a[i];
					fff=i;
				}
			}
			for(int i=1;i<=n;i++){
				if(a[i]<rrr&&(a[i]*2>rrr||a[i]*2==rrr&&i<fff)){
					ans--;
				}
			}
			cout<<(ans+p)%p<<endl;
			continue;
		}
		sort(a+1,a+n+1);
		if(c==10||c==11||c==12||c==19||c==20){
			ans=qp(2,n);
			for(int i=(m&1)^1;i<m;i+=2){
				int k=min((m-i)/2,n);
				for(int j=1;j<=min(i,k);j++){
					ans-=f[n-k][j]*f[k][i-j]%p;
					ans+=p;
					ans%=p;
				}
			}
			cout<<ans<<endl;
			continue;
		}
		if(c<=5){
			int b[11]={},r=1<<n,s=0;
			while(r--){
				memset(dp,0,sizeof(dp));
				int ss=0,pp=m;
				for(int i=1;i<=n;i++){
					l[i].f=1+b[i];
					l[i].a=l[i].b=a[i];
					if(!b[i]){
						l[i].b*=2;
					}
					for(int j=m;j>=l[i].f;j--){
						dp[j]=max(dp[j],dp[j-l[i].f]+l[i].a);
					}
				}
				sort(l+1,l+n+1,cmp);
				for(int i=1;i<=n;i++){
					if(pp>=l[i].f){
						pp-=l[i].f;
						ss+=l[i].a;
					}
				}
				if(ss==dp[m]){
					s++;
				}
				b[1]++;
				for(int i=1;i<n;i++){
					if(b[i]==2){
						b[i]=0;
						b[i+1]++;
					}
				}
			}
			cout<<s<<endl;
			continue;
		}
	}
	return 0;
} 
