#include<bits/stdc++.h>
#define int long long
#define pub push_back
using namespace std;
const int mod=998244353;
int id,T,n,m,jc[1000009];
struct candy{
	int val,id;
}d[5009];
bool cmp(candy a,candy b){
	if(a.val!=b.val) return a.val>b.val;
	return a.id<b.id;
}
int Pow(int a,int b){
	int t=1;
	while(b){
		if(b&1){
			t*=a;
			t%=mod;
		}
		a*=a;
		a%=mod;
		b=b>>1;
	}
	return t;
}
int inv(int x){
	return Pow(x,mod-2);
}
int C(int n,int k){
	return jc[n]*inv(jc[k])%mod*inv(jc[n-k])%mod;
}
int ans=0;
void solve_2(){
	sort(d+1,d+1+n,cmp);
//	for(int i=1;i<=n;i++) cout<<d[i].val<<" ";
//	cout<<"\n";
	for(int i=2;i<=n;i++){
		if(d[i].val*2<d[1].val) break;
	//	cout<<"in:"<<i<<"\n";
		bool flag=1;
		for(int j=i+1;j<=n;j++){
			if(d[i].val+d[j].val<d[1].val){
				ans+=Pow(2,n-j+1);
				ans%=mod;
			//	cout<<"! "<<i<<" "<<j<<" "<<Pow(2,n-j+1)<<"\n";
				flag=0;
				break;
			}
		}
		ans+=flag;
		ans%=mod;
	}
	//cout<<"!! "<<ans<<"\n";
	ans=Pow(2,n)-ans;
	if(ans<0) ans+=mod;
	cout<<ans<<"\n";
	return;
}
void solve_A(){
	cout<<Pow(2,n)<<"\n";
	return;
}
int B_arr[100009];
bool cmp_b(int a,int b){
	return a>b;
}
void solve_B(){
	sort(B_arr+1,B_arr+1+n,cmp_b);
//	for(int i=1;i<=n;i++) cout<<B_arr[i]<<" ";
//	cout<<"\n";
	for(int i=0;i<=m/2;i++){
		int need_1=2*i;
		if(m%2==0) need_1++;
		if(!need_1) continue;
	//	cout<<"i="<<i<<"\n";
		int choose_1=C(n,need_1);
		int will_choose=(m-need_1)/2+need_1;
	//	cout<<"choose1:"<<need_1<<" willchoose:"<<will_choose<<"\n";
		if(will_choose>=n||need_1>m) continue; 
	//	cout<<"start sol:"<<choose_1<<"\n";
		int ex_add=0;
		for(int j=will_choose+1;j<=n;j++){
			if(B_arr[j]==B_arr[will_choose]) ex_add++;
			else break;
		}
	//	cout<<"ex_add for same="<<ex_add<<"\n";
		choose_1=(choose_1-C(will_choose+ex_add,need_1)+mod)%mod;
	//	cout<<"real sol:"<<choose_1<<"\n";
		ans+=choose_1;
		ans=(ans+mod)%mod;
	//	cout<<i<<" "<<need_1<<" "<<choose_1<<"\n";
	}
	ans=Pow(2,n)-ans;
	if(ans<0) ans+=mod;
	cout<<ans<<"\n";
}
struct baoli_c{
	int val,w;
}d2[5009],d3[5009];
int dp[200];
bool cmpbl(baoli_c a,baoli_c b){
	if(a.val*b.w!=a.w*b.val) return a.val*b.w>a.w*b.val;
	return a.val>b.val;
}
void solve(){
	for(int i=1;i<=n;i++) d3[i]=d2[i];
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=d3[i].w;j--){
			dp[j]=max(dp[j],dp[j-d3[i].w]+d3[i].val);
		}
	}
	sort(d3+1,d3+1+n,cmpbl);
	int cost=m,aans=0;
	for(int i=1;i<=n;i++){
		if(cost>=d3[i].w){
			cost-=d3[i].w;
			aans+=d3[i].val;
		//	cout<<"buy: "<<d3[i].w<<" "<<d3[i].val<<" "<<cost<<" "<<aans<<"\n";
		}
	//	else cout<<"skip "<<d3[i].w<<" "<<d3[i].val<<"\n";
	}
	//
	if(aans==dp[m]) ans++;
	else{
//		for(int i=1;i<=n;i++) cout<<d2[i].val<<" "<<d2[i].w<<"\n";
//		cout<<aans<<" "<<dp[m]<<"\n";
	}
}
void dfs(int x){
	if(x>n){
		solve();
		return;
	}
	d2[x].w=1;
	dfs(x+1);
	d2[x].w=2;
	dfs(x+1);
	d2[x].w=0;
	return;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(NULL),cin.tie(0),cout.tie(0);
	jc[0]=1;
	for(int i=1;i<=1000000;i++) jc[i]=jc[i-1]*i%mod;
	cin>>id>>T;
	while(T--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++) cin>>d[i].val,d[i].id=i;
		for(int i=1;i<=n;i++) B_arr[i]=d[i].val;
		if(n<=10){
			for(int i=1;i<=n;i++) d2[i].val=d[i].val;
			dfs(1);
			cout<<ans<<"\n";
			continue;
		}
		if(m==2){
			solve_2();
			continue;
		}
		if(id==18){
			solve_A();
			continue;
		}
		if(m==2*n-1){
			solve_A();
			continue;
		}
		if(id==10||id==11||id==12||id==19||id==20){
			solve_B();
			continue;
		}
	}
	return 0;
}
