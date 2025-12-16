#include<bits/stdc++.h>
#define int long long 
using namespace std;
int n,q;
const int N=1e5+9;
int a[N];
int L,R,current_i;
int ans;
void dfs(int l,int r){
	int le = r - l+1;
	if(l<1 || r>n){
		return;
	} 
	if(!(L <= le && le<=R)) {
		dfs(l,r+1);
		dfs(l-1,r);
		return; 
	}
	bool contain_i = false;

	
	if(l==current_i || r==current_i){
		contain_i = true; 
	}
//	cout<<current_i<<endl;
	if(contain_i){
//		printf("l:%lld,r:%lld\n",l,r); 
		// sum
		int tot=0;
		for(int i=l;i<=r;i++){
			tot+=a[i];
		} 
		ans = max(tot,ans);
	}
	dfs(l,r+1);
	dfs(l-1,r); 
	
} 
void handle(){
	unsigned long long opt = 0;
	bool inited = false;
	for(int i=1;i<=n;i++){
		ans = LONG_LONG_MIN;
		if(!inited){
			opt = (unsigned long long)i*((unsigned long long)ans+18446744073709551616);
		}
		else{
		opt ^= (unsigned long long)i*((unsigned long long)ans+18446744073709551616);	
		}
		
		
		current_i = i; 
		dfs(i,i); 
	}
	cout<<opt<<endl;
}
signed main(){
	// 记得取消注释!!!!! 
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
//	freopen("query1.in","r",stdin);
	cout<<(-3 % 5);
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++){
		cin>>L>>R; 
		handle();	
	}
	return 0;
} 
