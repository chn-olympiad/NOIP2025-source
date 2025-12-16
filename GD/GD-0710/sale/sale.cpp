#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MOD = 998244353;
ll ans;
int getin(){
	char c = getchar();
	int flag=1,ans=0;
	while(c<'0'||c>'9'){
		if(c=='-') flag = -1;
		c = getchar();
	}
	while(c>='0'&&c<='9'){
		ans *= 10;
		ans += c-'0';
		c = getchar();
	}
	return ans*flag;
}
void putout(int x,bool flag=true){
	if(!x){
		if(flag) putchar('0');
		return ;
	}
	if(x<0){
		putchar('-');
		x = -x;
	}
	putout(x/10,false);
	putchar(x%10+'0');
}
struct goods{
	int index,raw,sale;
	
	bool operator < (goods other){
		double x=(double)raw/(double)sale,other_x=(double)other.raw/(double)other.sale;
		if(x==other_x){
			if(raw==other.raw) return index<other.index;
			return raw>other.raw;
		}
		return x>other_x;
	}
}priceA[5010]; 
int arr[5010],n,m;
ll Tans,dp[10010];
void solve() {
	for(int i=1;i<=m;i++) dp[i] = 0;
	for(int i=1;i<=n;i++){
		for(int j=m;j>=0;j--){
			if(j>=priceA[i].sale) dp[j] = max(dp[j],dp[j-priceA[i].sale]+priceA[i].raw);
		}
	}
	Tans = dp[m];
} 
bool cmp(goods a,goods b){
	return a.index<b.index;
}
void check(){
	Tans = 0;
	solve();
	sort(priceA+1,priceA+1+n);
	int tmp = m;
	ll Rans=0;
	for(int i=1;i<=n;i++){
		if(priceA[i].sale<=tmp){
			Rans += priceA[i].raw;
			tmp -= priceA[i].sale;
		}
	}
	if(Tans==Rans){
		ans++;
		ans %= MOD;
	} 
	sort(priceA+1,priceA+1+n,cmp);
//	if(Tans==Rans) putchar('Y');
//	else putchar('N');
//	putchar(' ');
//	for(int i=1;i<=n;i++){
//		putout(priceA[i].sale);
//		putchar(' ');
//	}
//	putout(Rans);
//	putchar(' ');
//	putout(Tans);
//	putchar('\n');
	
}
void dfs(int index){
	if(index==n+1){
		check();
		return ;
	}
	priceA[index].raw = arr[index];
	priceA[index].sale = 1;
	priceA[index].index = index;
	dfs(index+1);
	priceA[index].sale = 2;
	dfs(index+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c=getin(),t=getin();
	while(t--){
		memset(arr,0,sizeof(arr));
		ans = 0;
		n = getin();
		m = getin();
		bool specialA = true;
		for(int i=1;i<=n;i++){
			arr[i]=getin();
			if(i!=1&&arr[i]!=arr[i-1]) specialA = false;
		}
		if(n>10&&(m==n*2-1||m==n*2-2||specialA)){
			putout(pow(2,n));
			putchar('\n');
			continue;
		}
		dfs(1);
		putout(ans);
		putchar('\n');
	} 
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
3 2
1 3 5

0 1
5 5
348937018 765410894 382705447 394760285 382705447
*/
