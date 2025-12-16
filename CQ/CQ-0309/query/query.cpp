#include <bits/stdc++.h>
#define LL long long
#define ULL unsigned long long
#define PII pair <LL, LL>
using namespace std;
const LL N = 1e5 + 5, NN=1e3+5;
LL n, m;
LL a[N],s[N], num[NN][NN];
ULL ans[N];
vector <int> query[N];
deque <LL> q;
int main() {
	freopen("query.in", "r", stdin);
	freopen("query.out", "w", stdout);
	ios :: sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin >> n;
	 for(LL i=1;i<=n;i++){
	 	cin >> a[i];
	 	s[i]=s[i-1]+a[i];
	 }
	 if(n>3000){
		cin>>m;
		for(int i=1,l,r;i<=m;i++) {
			cin>>l>>r;
			query[l].push_back(i);
		}
//		cout<<"$$$$$$$$$$\n";
		 for(LL i=1;i<=n;i++) if(query[i].size()){
		 	ULL res=0;
		 	while(q.size())q.pop_front();
		 	for(LL j = 1; j <= n; j ++ ) {
		 		while(q.size() && q.front() <= j - i)  q.pop_front();
		 		if(j+i-1<=n){
			 		while(q.size() && s[q.back()+i-1]-s[q.back()-1] < s[j+i-1] -s[j-1]) q.pop_back();
			 		q.push_back(j);
				 }
		 		res^=(s[q.front()+i-1]-s[q.front()-1])*j;
	//	 		cout<<num[j][i]<<' ';
			 }
			 for(LL j:query[i]) {
			 	ans[j]=res;
			 }
//			 cout<<i<<'\n';
	//		 cout<<'\n';
		 } 
	 	for(int i=1;i<=m;i++)cout<<ans[i]<<'\n';
	 	return 0;
	 }
	 for(LL i=1;i<=n;i++) {
	 	while(q.size())q.pop_front();
	 	for(LL j = 1; j <= n; j ++ ) {
	 		while(q.size() && q.front() <= j - i)  q.pop_front();
	 		if(j+i-1<=n){
		 		while(q.size() && s[q.back()+i-1]-s[q.back()-1] < s[j+i-1] -s[j-1]) q.pop_back();
		 		q.push_back(j);
			 }
	 		num[j][i]=s[q.front()+i-1]-s[q.front()-1];
//	 		cout<<num[j][i]<<' ';
		 }
//		 cout<<'\n';
	 } 
//	 cout<<'\n';
//	for(int i=1;i<=n;i++){for(int j=1;j<=n;j++)cout<<num[i][j]<<' ';cout<<'\n';}
	 cin >> m;
	while(m--){
		LL l,r;
		ULL ans=0;
		cin>>l>>r;
		for(LL i=1;i<=n;i++) {
			LL x=num[i][l];
			for(LL j=l+1;j<=r;j++) x=max(x,num[i][j]);
			ans^=i*x;
//			cout<<x<<' ';
		}
//		cout<<'\n';
		cout <<ans<<'\n';
//		cout<<'\n';
	}
	return 0;
}
//long long
   
