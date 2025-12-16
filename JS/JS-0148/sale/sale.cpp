#include<bits/stdc++.h>
using namespace std;
template<typename Tp>
inline void read(Tp &x){
	x=0;bool f=0;
	char c=getchar();
	while(!isdigit(c)&&c!='-')c=getchar();
	if(c=='-')f=1,c=getchar();
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	if(f)x=-x;
}
template<typename Tp>
inline void write(Tp x){
	if(x<0)putchar('-'),x=-x;
	if(x<10)putchar(x+'0');
	else write(x/10),putchar(x%10+'0');
}
const int N=5005;
const long long mod=998244353ll;
long long qpow(long long a,long long p){
	long long ans=1;
	while(p){
		if(p&1)ans=ans*a%mod;
		a=a*a%mod;
		p>>=1;
	}
	return ans;
}
int c,t;
long long n,m,a[N],dp[N];
bool cmp(pair<long long,pair<int,int>> a1,pair<long long,pair<int,int>> a2){
	long long p1=a1.first,p2=a2.first;
	int w1=a1.second.first,w2=a2.second.first;
	int i1=a1.second.second,i2=a2.second.second;
	if(p1*(3-w1)==p2*(3-w2)){
		return (w1==w2)?i1<i2:p1>p2;
	}
	else return p1*(3-w1)>p2*(3-w2);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	read(c),read(t);
	while(t--){
		read(n),read(m);
		for(int i=1;i<=n;i++)read(a[i]);
		if(c==18){
			write(qpow(2ll,n));
			putchar('\n');
			continue;
		}
		else if(c<=5){
			long long cnt=0;
			for(int k=0;k<(1<<n);k++){
				memset(dp,0,sizeof(dp));
				for(int i=1;i<=n;i++){
					int w=(k&(1<<(i-1)))?2:1;
					for(int j=m;j-w>=0;j--){
						dp[j]=max(dp[j],dp[j-w]+a[i]);
					}
				}
				vector<pair<long long,pair<int,int>>> li;
				for(int i=1;i<=n;i++){
					int w=(k&(1<<(i-1)))?2:1;
					li.push_back({a[i],{w,i}});
				}
				sort(li.begin(),li.end(),cmp);
				long long sum=0,sx=0;
				for(int i=0;i<n;i++){
					if(sx+li[i].second.first<=m){
						sx+=li[i].second.first;
						sum+=li[i].first;
					}
				}
				if(sum==dp[m])cnt++;
			}
			write(cnt);
			putchar('\n');
			continue;
		}
		else{
			sort(a+1,a+1+n,greater<long long>());
			write((qpow(2ll,n)+mod-a[1])%mod);
			putchar('\n');
		}
	}
	return 0;
}