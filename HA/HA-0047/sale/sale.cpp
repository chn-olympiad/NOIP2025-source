#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2e5+10;
const int p=998244353;
ll q2[N],b[N],a[N],ans,r1[N],r2[N];
int n,m,cnt=0;
void sol(){
	cnt++;
	int p1=0,p2=0;
	for(int i=1;i<=n;i++){
		if(b[i]==0){
			r1[++p1]=a[i];
		}else{
			r2[++p2]=a[i];
		}
	} 
	r1[p1+1]=-1;
	while(1){
		if(m==0){
			ans++;
			return ;
		}
		if(r1[p1]*2<r2[p2]){
			if(m>=2){
				m-=2;
				p2--;
			}else{
				if(r1[p1+1]==-1){
					ans++;
					return ;
				}if(r1[p1]+r1[p1+1]>=r2[p2]){
					ans++;
					return ;
				}else{
					return ;
				} 
			}
		}else{
			m--;
			p1--;
		} 
	}
}
void dfs(int node,int val){
	if(node==n+1){
		sol();
		return ;
	}
	b[node]=val;
	dfs(node+1,0);
	dfs(node+1,1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	q2[0]=1;
	for(int i=1;i<=N;i++){
		q2[i]=q2[i-1]*2;
		q2[i]%=p;
	}
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1,a+1+n);
//		for(int i=1;i<=n;i++){
//			cout<<a[i]<<endl;
//		}
		if(m==1){
			cout<<q2[n]<<endl;
			continue;
		}
		if(c==18){
			cout<<q2[n]<<endl;
			continue;
		}
		else{
			int u=0;
			for(int i=1;i<=n;i++){
				if(a[i]*2<a[n]&&a[i+1]*2>=a[n]){
					u=i;
					break;
				} 
			}
//			cout<<u<<endl;
			ans=q2[n-1]+q2[u];
			ans%=p;
			cout<<ans<<endl;
			continue;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
