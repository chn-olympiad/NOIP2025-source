#include <iostream>
#include <cstring>
#include <algorithm>
#include <map>
#include <queue>
using namespace std;
const int N = 1e3+1;
int c,t;
int n,m;
struct candy{
	double first;
	int second,third; 
}; 


int ca[N];

bool cmp(candy a,candy b){
	if(a.first==b.first){
		return a.second>b.second;
	}
	return a.first>b.first;
}

bool bought[N];
int dp[N][2*N];
long long ans = 0;

vector<int> p;
int chk(){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			//cout << i << ' ' << p[i] << '-' << endl;
			if(j>=p[i]) dp[i][j] = max(dp[i-1][j],dp[i-1][j-p[i]]+ca[i]); //不买或买 
			else dp[i][j] = dp[i-1][j];
			//cout << i << ' ' << j << ' ' << dp[i][j] << endl;
		}
		
	}
	return dp[n][m];
}
int cust(){
	int lm = m;
	vector<candy> cp;
	for(int i=1;i<=n;i++){
		cp.push_back({(double)ca[i]/(double)p[i],ca[i],i});
	}
	sort(cp.begin() ,cp.end() ,cmp);
	int res = 0;
	for(auto v: cp){
		if(lm>=p[v.third]){
			res+=v.second;
			lm-=p[v.third];
		}
	}
	return res;
	
}

void search(int i){   //yj:原价 
	if(i>n) {
		//for(auto v:p) cout << v << ' ';
		//cout << endl; 
		int rt = chk();
		int meee = cust();
		//cout << rt << ' ' << meee << endl;
		if(rt==meee){
			ans++;
		}
		return;
	}
	p.push_back(1);
	search(i+1);
	p.pop_back();
	
	
	p.push_back(2);
	search(i+1);
	p.pop_back();
}

int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	p.push_back(0);
	while(t--){
		ans = 0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%d",&ca[i]);
		} 
		search(1);
		printf("%d\n",ans);
	}
	return 0;
}

