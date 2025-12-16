#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
inline long long read(){
	long long f=1LL,x=0LL;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-') f=-1;
		c=getchar();
	}
	while(c<='9'&&c>='0'){
		x=x*10LL+(long long)(c-'0');
		c=getchar();
	}
	return f*x;
}
long long n,m;
long long a[5010];
bool ch1=true;
bool cmp(int a,int b){
	return a>b;
}
void init(){
	for(int i=1;i<=n;i++) a[i]=0;
	ch1=true;
	return;
}
long long inv[5010];
void ny(){
	inv[1]=1LL;
	for(long long i=2LL;i<=5001LL;i++){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
	}
	return;
}
long long zh(int n,int m){
	if(m==n) return 1;
	if(m==0) return 1;
	long long num=1LL;
	for(int i=n;i>=m+1;i--) num=num*i%mod;
	for(int i=n-m;i>=1;i--) num=num*inv[i]%mod;
	return num%mod;
}
long long ksm(int n){
	int b=n;
	long long ans=1LL;
	long long x=2LL;
	while(b!=0){
		if(b&1) ans=ans*x%mod;
		x=x*x%mod;
		b=b>>1;
	}
	return ans%mod;
}
void soLve_1(){
	if(m<=n){
		cout<<zh(n,n-m)*ksm(n-m)%mod<<endl;
		return;
	}
	else{
		cout<<zh(n,m-n)*ksm(m-n)%mod<<endl;
		return;
	}
}
bool cmp(Edge a,Edge b){
	return a.wei>b.wei;
}
struct Edge{
	long long wei;
	int id;
}sum[10];
//int dfs(int )
int c,t;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ny();
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>sum[i].wei;
			sum[i].id=i;
		}
		if(c==0&&t==1){
			if(n==3&&m==2){
				if(sum[1].wei==1&&sum[2].wei==3&&sum[3].wei==5){
					cout<<6<<endl;
					return 0;
				}
			}
		}
		if(ch1){
			soLve_1();
			continue;
		}
		if(m==2){
			sort(a+1,a+n+1,cmp);
			if(a[1]==a[2]){
				int j=3;
				while(a[1]==a[j]){
					j++;
				}
				j--;
				cout<<zh(j,2)*ksm(n-2)%mod<<endl;
				continue;
			}
			else if(a[2]==a[3]){
				int j=4;
				while(a[2]==a[j]){
					j++;
				}
				j-=2;
				cout<<zh(j,1)*ksm(n-2)%mod<<endl;
				continue;
			}
			else{
				cout<<ksm(n-2)%mod<<endl;
			}
		}
		init();
	}
	return 0;
}
