#include<bits/stdc++.h>
using namespace std;
#define int long long
typedef long long ll;
const int N=5005;
const int mod=998244353;
ll read(){
	ll k=0,f=1;
	char c;
	c=getchar();
	while(c<'0'||c>'9'){
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9'){
		k=k*10+c-'0';
		c=getchar();
	}
	return k*f;
}
void write(ll x){
	if(x<0)putchar('-'),x=-x;
	if(x<10){
		putchar(x+'0');
		return;
	}
	write(x/10);
	putchar(x%10+'0');
	return;
}
ll power(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1)ans=ans*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ans;
}
ll a[N],ans;
int n,m,c,t;
ll min1=2e9,min2=2e9;
struct tang{
	int x,y;
	int z;
}b[N];
tang w[N];
bool cmp(tang a,tang b){
	if(a.x==b.x)return a.y>b.y;
	return a.x>b.x;
}
bool check(){
	for(int i=1;i<=n;i++)w[i]=b[i];
	sort(w+1,w+n+1,cmp);
	int cur=0;
	int last1=0,last2=0;
	bool flag=0;
	int zzz=-1;
	int xxx=m;
	while(cur<=n&&xxx){
		if(xxx>=w[cur].y){
			xxx-=w[cur].y;
			last2=last1;
			last1=w[cur].z;
		}
		else if(xxx==2&&w[cur].y==4){
			if(!flag){
				flag=1;
				zzz=w[cur].z;
			}
		}
		cur++;
		//cout<<"xxx : "<<xxx<<endl;;
	}
	//cout<<last1<<" "<<last2<<"           "<<zzz<<endl;
	return last1+last2>=zzz;
}
void meiju(int t){
	if(t>n){
		if(check()){
			ans++;
			//cout<<"Yes"<<endl;
		}
		//cout<<"x : ";for(int i=1;i<=n;i++)cout<<b[i].x<<" ";cout<<endl;
		//cout<<"y : ";for(int i=1;i<=n;i++)cout<<b[i].y<<" ";cout<<endl;
		//cout<<"z : ";for(int i=1;i<=n;i++)cout<<b[i].z<<" ";cout<<endl;
		//cout<<endl<<endl;
		return;
	}
	b[t].x=a[t];
	b[t].y=4;
	meiju(t+1);
	b[t].x=a[t]*2;
	b[t].y=2;
	meiju(t+1);
}
void solve(){
	min1=2e9,min2=2e9;
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(a[i]<min1){
			min2=min1;
			min1=a[i];
		}
		else if(a[i]<min2)
			min2=a[i];
	}
	if(c==17){
		ans=power(2,n);
		if(min1*2>min2&&min1!=min2)ans=(ans+mod-1)%mod;
		write(ans);
		putchar('\n');
	}
	if(c==18||c==16){
		write(power(2,n));
		putchar('\n');
	}
	if(c==7||c==8||c==9||c==14||c==15){
		sort(a+1,a+n+1);
		int x=upper_bound(a+1,a+n+1,n*1.0/2)-a-1;
		ans+=power(2,x);
		ans=(ans+power(2,n-1))%mod;
		for(int i=n-1;i;i--){
			if(a[i]*2<=a[n])break;
			for(int j=i-1;j;j--){
				if(a[i]+a[j]<a[n])break;
				ans=(ans+power(2,j-1))%mod;
				//cout<<i<<" "<<j<<endl;
			}
		}
		write(ans);
		putchar('\n');
	}
	if(n<=10){
		ans=0;
		m=m*2;
		for(int i=1;i<=n;i++)
			b[i].z=a[i]*2;
		meiju(1);
		write(ans);
		putchar('\n');
	}
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read(),t=read();
	while(t--){
		solve();
	}
	return 0;
}
