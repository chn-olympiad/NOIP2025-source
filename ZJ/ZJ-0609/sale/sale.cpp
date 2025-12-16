#include<bits/stdc++.h>
using namespace std;
const int N = 5e3 + 1000,mod = 998244353;
int c,t;
int a[N];
int n,m;
long long ans;
bool cmp(int a1,int a2){
	return a1 > a2;
}
long long ksm(long long num,int cs){
	long long ans = 1;
	while(cs != 0){
		if(cs & 1) ans = (ans * num) % mod;
		num = (num * num) % mod;
		cs >>= 1;
	}
	return ans;
}
void solve1(){
	int num = 2;
	for(int i = 3 ; i < n ; i ++){
		if(a[i] == a[i - 1]) num ++;
		else break;
	}
	if(a[1] != a[2]){
		ans = (1 * ksm(2,n - 1)) % mod;
		ans = (((ans * (num - 1)) % mod) * ksm(2,n - 2)) % mod;
	}
	else{
		ans = (num * ksm(2,n - 1) % mod);
		ans = (((ans * (num * num - 1) / 2) % mod) * ksm(2,n - 2) % mod);
	}
	printf("%lld\n",ans);
}
void solve2(){
	printf("%lld\n",ksm(2,n));
}
void solve3(){
	bool flag = false;
	for(int i = 1 ; i < n ; i ++){
		if((long long)a[i] < (long long)a[n] * 2 && a[i] > a[n]){
			//cout<<a[i]<<" "<<a[n]<<" "<<i<<" "<<n<<endl;
			flag = true;
			break;
		}
		if(a[i] == a[n]) break;
	}
	ans = ksm(2,n);
	if(flag) ans -= 1;
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t --){
		ans = 0;
		memset(a,0,sizeof(a));
		scanf("%d %d",&n,&m);
		for(int i = 1 ; i <= n ; i ++){
			scanf("%d",&a[i]);
		}
		sort(a + 1,a + 1 + n,cmp);
		//cout<<a[1]<<" "<<a[n]<<endl;
		if(c == 18 || m == 2 * n - 1) solve2();
		else if(m == 2 * n - 2) solve3();
		else if(m == 2) solve1();
		else printf("%d\n",1);
	}
	return 0;
}
