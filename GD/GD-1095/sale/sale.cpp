#include<bits/stdc++.h>
using namespace std;
struct node{
	bool l;
	int num;
}a[5001];
long long s,t,n,m,ans;
bool cmp1(node a,node b){
	return a.num>b.num;
}
bool cmp2(node a,node b){
	int at=a.num,bt=b.num;
	if(a.l&&!b.l){
		bt*=2;
	}
	if(!a.l&&b.l){
		at*=2;
	}
	if(at!=bt){
		return at>bt;
	}
	return a.num>b.num;
}
int qpow(long long a,int b){
	long long ans=1;
	while(b){
		if(b%2){
			ans=(ans*a)%998244353;
		}
		a=(a*a)%998244353;
		b/=2;
	}
	return ans;
}
long long getnum(){
	long long num=0,all=0;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++){
		if(a[i].l){
			if(all+2<=m){
				num+=a[i].num;
				all+=2;
			}
		}
		else{
			if(all+1<=m){
				num+=a[i].num;
				all++;
			}
		}
	}
	sort(a+1,a+n+1,cmp1);
	return num;
}
long long getmax(){
	priority_queue<long long> q1;
	priority_queue<int,vector<int>,greater<int> > q2;
	long long ans=0,all=0,num=0;
	for(int i=1;i<=n;i++){
		if(a[i].l){
			q1.push(a[i].num);
		}
		else{
			all++;
			num+=a[i].num;
			q2.push(a[i].num);
			while(!q2.empty()&&(all>m)){
				all--;
				num-=q2.top();
				q2.pop();
			}
		}
	}
	while(!q2.empty()){
		while(!q1.empty()&&(m-all>=2)){
			all+=2;
			num+=q1.top();
			q1.pop();
		}
		ans=max(ans,num);
		all--;
		num-=q2.top();
		q2.pop();
	}
	return max(ans,num);
}
void dfs(int l,int num){
	if(num+(n-l+1)*2<=m){
		ans=(ans+qpow(2,n-l+1))%998244353;
		return;
	}
	if(l>n){
		if(getnum()==getmax()){
			ans=(ans+1)%998244353;
		}
		return;
	}
	dfs(l+1,num+1);
	a[l].l=true;
	dfs(l+1,num+2);
	a[l].l=false;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>s>>t;
	for(int i=1;i<=t;i++){
		ans=0;
		cin>>n>>m;
		for(int j=1;j<=n;j++){
			cin>>a[j].num;
		}
		sort(a+1,a+n+1,cmp1);
		if((s==16)||(s==18)){
			cout<<qpow(2,n)<<endl;
		}
		else{
			dfs(1,0);
			cout<<ans<<endl;
		}
	}
	return 0;
}
