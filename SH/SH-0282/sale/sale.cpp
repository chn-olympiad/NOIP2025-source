#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;

const int maxn=5005;
const int maxN=5e4+5;
const int maxm=maxn<<1;
const int mod=998244353;

int data_id,t;
int n,m;
int a[maxn];
int w[maxn];
// 这道题在问有几组数据卡不掉贪心

namespace dp{
int dp[3][maxm];
void init(){
	for(int i=1;i<=3;i++){
		for(int j=0;j<=m;j++){
			dp[i%3][j]=0;
		}
	}
}
int query(){
	int max_ans=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=m;j++){
			if(j>=w[i]){
				dp[i%3][j]=max(dp[(i+2)%3][j],dp[(i+2)%3][j-w[i]]+a[i]);
				max_ans=max(dp[i%3][j],max_ans);
			} else {
				dp[i%3][j]=dp[(i+2)%3][j];
			}
		}
	}
	return max_ans;
}
}

namespace greedy{

struct candy{
	int a,w;
	candy(int a0,int w0){
		a=a0,w=w0;
	}
	candy(){
	}
}b[maxn];
bool operator>(candy c1,candy c2){
	if(c1.a*c2.w==c2.a*c1.w) return c1.a>c2.a;
	return c1.a*c2.w>c2.a*c1.w;
}

int cur;
void init(){
	cur=m;
	for(int i=1;i<=n;i++){
		b[i]=candy(a[i],w[i]);
	}
	sort(b+1,b+n+1,greater<candy>());
}
int query(){
	int ans=0;
	for(int i=1;i<=n;i++){
		if(cur>=b[i].w){
			ans+=b[i].a;
			cur-=b[i].w;
		}
		if(cur==0) break;
	}
	return ans;
}
}

bitset<maxn> data;
int make_w_data_and_test(){
	int res=0;
	for(int w_data_dec=0;w_data_dec<(1<<n);w_data_dec++){
		data=bitset<maxn>(w_data_dec);
		for(int w_pos=1;w_pos<=n;w_pos++){
			w[w_pos]=(int)data.test(w_pos-1)+1;
//			cerr<<w[w_pos]<<' ';
		}
//		cerr<<endl;
		dp::init();
		greedy::init();
		int dp_ans=dp::query();
		int gr_ans=greedy::query();
//		if(gr_ans!=dp_ans){
//			cerr<<"Greedy:"<<gr_ans<<endl;
//			cerr<<"Dp:    "<<dp_ans<<endl;
//		}
		
		if(gr_ans==dp_ans) res++;
		res%=mod;
	}
	return res;
}

int fast_pow(int a,int p){
	if(p==0) return 1;
	if(p==1) return a%mod;
	int ans=fast_pow(a,p>>1);
	return ans%mod * ans%mod *(p&1?a:1)%mod;
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>data_id>>t;
	if(data_id<=5){ // small data
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<make_w_data_and_test()<<endl;
		}
	}
	else if((7<=data_id&&data_id<=9)||(14<=data_id&&data_id<=15)){ // m=2
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			sort(a+1,a+n+1);
			int pos_b=n;
			int ans=0;
			for(int j=n-1;j>=1&&a[j]>a[pos_b]/2;j--){
				int pos_a=j;
				//cerr<<"pos_a="<<pos_a<<endl;
				ans+=1;
				if(a[pos_b]-a[pos_a]>a[1]){
					int pos_c=lower_bound(a+1,a+n+1,a[pos_b]-a[pos_a])-1-a;
					//cerr<<"	pos_c="<<pos_c<<endl;
					ans+=fast_pow(2,pos_c-1);
					ans%=mod;
				}
			}
			cout<<(fast_pow(2,n)%mod+mod-ans)%mod<<endl;
		}
	}
	else if(data_id==18){ // special feature A
		while(t--){
			cin>>n>>m;
			for(int i=1;i<=n;i++) cin>>a[i];
			cout<<(fast_pow(2,n)%mod)%mod<<endl;
		}
	}
	else if((10<=data_id&&data_id<=12)||(19<=data_id&&data_id<=20)){ // special feature B
	}
	
	
	return 0;
} 
// dXqwq神力，助我破鼎
// Total failure 
/*
7 1
5 2
349819260 357654786 353737023 707474046 384461657 
*/
