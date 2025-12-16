#include<bits/stdc++.h>
#define int long long
using namespace std;
using ll=long long;
using pii=pair<int,int>;
const int N=5005;
const int mod=998244353;
struct Node{
	int val2,flg,idx;
	Node(int v,int f,int id):
		val2(v),flg(f),idx(id){}
	bool operator < (const Node &o)const{
		if(val2!=o.val2) return val2<o.val2;
		if(flg!=o.flg) return flg<o.flg;
		return idx>o.idx;
	}
};
//bool cmp(Node a,Node b){
//	if(a.val2!=b.val2) return a.val2<b.val2;
//	if(a.flg!=b.flg) return a.flg<b.flg;
//	return a.idx>b.idx;
//}
int n,m,a[N];
ll inv[N],fac[N],ifac[N],pw[N];
vector<Node> vec;

bool check(int state){
//	cout<<state<<endl;
	bitset<15> s(state);
	int m0=m;
	ll res=0,xpct=0;
	vector<ll> sum[2];
	for(int i=n*2-1;i>=0;i--){
		if(s[vec[i].idx-1]!=vec[i].flg-1) continue;
		if(m0>=vec[i].flg){
			m0-=vec[i].flg;
			res+=vec[i].val2*vec[i].flg/2;
		}
		sum[vec[i].flg-1].push_back(vec[i].val2*vec[i].flg/2);
	}
	sort(sum[0].begin(),sum[0].end(),greater<int>());
	sort(sum[1].begin(),sum[1].end(),greater<int>());
	for(int i=1;i<(int)sum[0].size();i++){
		sum[0][i]+=sum[0][i-1];
	}
	for(int i=1;i<(int)sum[1].size();i++){
		sum[1][i]+=sum[1][i-1];
	}
	
//	cout<<"\n***\n";
//	for(int i:sum[0]) cout<<i<<" "; cout<<"\n";
//	for(int i:sum[1]) cout<<i<<" "; cout<<"\n";
//	cout<<"\n***\n";
	
//	int qwq=0;
	
	auto getsum=[&](int i,int j)->ll{
//		if(j==-1) cout<<qwq<<" "<<i<<" "<<j<<" uqhd "<<endl;
//		cout<<sum[i].size()<<" sum i s a person\n"<<endl;
		if(j>=(int)sum[i].size()) j=(int)sum[i].size()-1;
//		cout<<j<<" nowhrer "<<endl;
		if(j<0) return 0;
		return sum[i][j];
	};
//	cout<<state<<endl;
//	cout<<m<< " : ukrhfouew"<<endl;
	
	
//	cout << "i7ugewf            " << getsum(1,-1)<<" qio"<<endl;
//	exit(11451);
	
	
	for(int i=0;i<(int)sum[1].size();i++){
		if(m<i*2) break;
//		qwq=i;
		xpct=max(xpct,getsum(1,i-1)+getsum(0,m-i*2-1));
//		cout<<m-i*2-1<<" qqqqqqqqqqqqqqqq"<<endl;
//		cout<<i<<"->i, "<<getsum(1,i-1)<<" "<<getsum(0,m-i*2-1)<<"deb\n";
	}
//	cout<<res<<" "<<xpct<<endl;
//	if(res==xpct) cout<<state<<"\n";
//	cout<<state<<endl;
	return res>=xpct;
}

void planB(){
//	check(0b111);
//	return;
	int ans=0;
	for(int i=0;i<(1<<n);i++){
		if(check(i)) ans++;
	}
	cout<<ans<<"\n";
}

void test(){
	// first: value*2
	// second: index
//	cout<<fixed<<setprecision(1);
	cin>>n>>m;
	vec.clear();
	for(int i=1;i<=n;i++){
		cin>>a[i];
		vec.emplace_back(a[i]*2,1,i);
		vec.emplace_back(a[i],2,i);
	}
	sort(vec.begin(),vec.end());
	if(n<=10){
		planB();
		return;
	}
//	ll ans=1;
//	for(int i=1;i<=n;i++){
//		ans=ans*2%mod;
//	}
//	cout<<ans<<"\n";
//	return;
	
	
	
	for(int i=n*2-1;i>=0;i--){
		vector<int> bef_cnt(n+1);
		int bef_cnt3=0;
		for(int j=0;i<i;j++){
			bef_cnt[vec[j].idx]+=vec[j].flg;
			if(bef_cnt[vec[j].idx]==3){
				bef_cnt3++;
			}
		}
		
		if(vec[i].flg!=1) continue;
		for(int j=i-1;j>=0;j--){
			if(vec[j].flg==1){
				
			}
		}
	}
//	for(auto i:vec) cout<<i.first<<" "<<1 + (i.first == a[i.second])<<" "<<i.second<<endl;
//	for(Node el:vec){
//		cout<<el.val2/2.0<<" "<<el.flg<<" "<<el.idx<<endl;
//	}
//	cout<<string(10,'*')<<endl;
//	return ;
//	vector<bool> vis1(n+1),vis2(n+1);
//	
//	for(int i=0;i<n*2;i++){
//		if(vec[i].flg==2) continue;
//		vector<bool> isin1(n+1),isin2(n+1);
//		isin1[vec[i].idx]=true;
//		queue<int> queOf2;
//		for(int j=i+1;j<n*2;j++){
//			if(vec[j].flg==1) isin1[vec[j].idx]=true;
//			if(vec[j].flg==2) isin2[vec[j].idx]=true;
//			int in2_notin1=0;
//			if(vec[j].flg==1){
//				int bound=(vec[i].val2+vec[j].val2)/2;
//			}else{
//				queOf2.push(vec[j].idx);
//			}
//		}
//		vis1[vec[i].idx]=true;
//		if(vis1[vec[i].idx]&&vis2[vec[i].idx]){
//			break;
//		}
//	}
}
void init(){
	inv[1]=fac[0]=fac[1]=ifac[0]=ifac[1]=pw[0]=1;
	pw[1]=2;
	for(int i=2;i<N;i++){
		inv[i]=(mod-mod/i)*inv[mod%i]%mod;
		fac[i]=fac[i-1]*i%mod;
		ifac[i]=ifac[i-1]*inv[i]%mod;
		pw[i]=pw[i-1]*2%mod;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	init();
	int c,t=1; cin>>c>>t;// t=1;
	while(t--) test();
	return 0;
}
