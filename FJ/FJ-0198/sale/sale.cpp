#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
#define int LL
typedef pair<int,int> PII;
inline int read();
const int N = 5100,mod = 998244353,M=2010;
int a[N];
int n,m;
int ty[N];
int ans = 0;
int c[N][N];
void init(){
	c[0][0] = 1;
	for(int i=1;i<=M;i++){
		c[0][i] = 1;
		for(int j=1;j<=i;j++){
			c[j][i] = (c[j-1][i-1] + c[j][i-1]) % mod;
		}
	}
}
struct node{
	int val;
	int id;
	int yuan;
	int co;
}rat[N];
bool cmp(node x,node y){
	if(x.val != y.val) return x.val>y.val;
	if(x.yuan != y.yuan) return x.yuan > y.yuan;
	return x.id < y.id;
	
}
int pre1[N];
int hou1[N];
int ksm(int a,int b){
	int res = 1;
	while(b){
		if(b & 1) res = (res * a) % mod;
		a = (a * a) % mod;
		b>>=1;
	}
	return res % mod;
}
int cal(){
	int mm = m;
	for(int i=1;i<=n;i++){
		if(ty[i] == 1) rat[i].val = a[i] * 2;
		else rat[i].val = a[i];
		rat[i].id = i;
		rat[i].yuan=a[i];
		rat[i].co=ty[i];
		pre1[i] = 0;hou1[i] = 0;
	}
	

	sort(rat+1,rat+1+n,cmp);
	for(int i=1;i<=n;i++){
		if(rat[i].co == 1) pre1[i] = i;
		else pre1[i] = pre1[i-1];
	}
	for(int i=n;i>=1;i--){
		if(rat[i].co == 1) hou1[i] = i;
		else hou1[i]=hou1[i+1];
	}	
	rat[0].yuan = 0;
	int fi2=0;
	for(int i=1;i<=n;i++){
		//cout<<rat[i].val<<endl;
		if(mm >= rat[i].co){
			mm-=rat[i].co;
		}
		else{
			if(mm == 1 && rat[i].co == 2 && fi2 == 0){
				fi2 = i;
			}
		}
	}
	if(fi2 != 0 && rat[fi2].yuan > rat[pre1[fi2]].yuan + rat[hou1[fi2]].yuan){
		if(pre1[fi2] != 0) return 0;
	}
	return 1;

}
void dfs(int x){
	if(x == n + 1){
		ans+=cal();
		return;
	}

	ty[x] = 1;dfs(x+1);
	ty[x] = 2;dfs(x+1);
	return;
	
}
int rt[N];
void solve2(){
	int ans = 0;
	sort(a+1,a+1+n);
	int uprt = a[n];
	for(int i=n-1;i>=1;i--){
		//a[n]->2 a[i]->1
		int yu = a[n] - a[i];
		if(2 * a[i] <= a[n]) continue;
		if(yu <=0) continue;
		int l = 1,r = i-1;
		int posr = 0;
		while(l <= r){
			int mid = l + r >> 1;
			if(a[mid] < yu){
				posr = mid;
				l = mid + 1;
			}
			else r = mid -1;
		}
	//	cout<<posr<<endl;
		ans=(ans + ksm(2,posr)) % mod;
		//ans++;
	}
	cout<<((ksm(2,n) - ans)%mod+mod) % mod<<endl;
}
void solve3(){
	sort(a+1,a+1+n);
	int ans = 0;
	//cout<<n<<" ";
	for(int i=1;i<=n;i++){
		int le =i-1,r = n - i;
		//cout<<i;
		for(int j=0;j<=r;j++){
			int you = c[j][r] % mod;
			int yu = m - (r + j);
//			if(yu == 1){
//				ans = (ans + le) % mod;
//			}
			if(yu < 2) continue;
			int l = 1,r = i - 1;
			int posll = 0;
			//cout<<you;
			while(l <= r){
				int mid = l + r >> 1;
				if(a[mid] * 2 > a[i]){
					posll = mid;
					r=mid - 1;
				}
				else l = mid + 1;
			}
			if(posll == 0) continue;
			//cout<<j<<endl;
			//cout<<i<<" "<<posll<<" ";
			for(int last = i-1;last>=posll;last--){
				//cout<<yu;
				if(yu-2 >i-last-1) continue;
				//cout<<1;
				int zuo = c[yu-2][i-last-1];//last have choose;
				//cout<<yu-2<<"*%"<<i-last-1<<"*%"<<zuo<<" "<<c[0][1]<<endl;
				int l = 1,r = posll-1;
				int posrr = 0;
				int yuu = a[i] - a[last];
				while(l <= r){
					int mid = l + r >> 1;
					if(a[mid] < yuu){
						posrr = mid;
						l = mid + 1;
					}
					else r = mid -1;
				}
				//cout<<posrr<<"***";
				//cout<<zuo<<" "<<you<<" ";
				ans=(ans +(ksm(2,posrr))%mod * (zuo * you)%mod) % mod % mod;
				
			}
			
			
		}
	}
	//cout<<ans<<" ";
	cout<<(((ksm(2,n) - ans)%mod+mod)) % mod<<endl;
}
void solve(){
	
	n=read();m=read();
	int eq = 0;
	for(int i=1;i<=n;i++){
		a[i] = read();
		if(i != 1 && a[i] != a[i-1]) eq = 1;
	}
	ans=0;
	if(n <= 10){
		dfs(1);
		cout<<ans<<endl;
	}
	
	else if(m == 2){
		solve2();
	
	}
	else{
		if(eq == 0){
			cout<<(ksm(2,n)) % mod<<endl;
		}
		else solve3();
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	//cout<<c[0][1]<<"((";
	int c,t;
	c=read();t=read();
	//init();
	while(t--){
		solve();
	}
}
inline int read(){
	char x =getchar();
	int res =0;
	int f = 1;
	while(x < '0' || x > '9'){
		if(x == '-') f = -1;
		x=getchar();
	}
	while(x >='0' && x <='9'){
		res = res * 10 + (x - '0');
		x = getchar();
	}
	return res * f;
}

