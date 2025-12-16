#include<bits/stdc++.h>
using namespace std;
long long t,n,x,cnt,ans,m,a[8005],c[8005];
vector<long long> v[10][8005];
void dfsc(long long x){
	a[x]=1;
	for(int i=0;i<v[cnt][x].size();i++){
		dfsc(v[cnt][x][i]);
		a[x]+=a[v[cnt][x][i]];
	}
	return;
}
long long dfs(long long cnt,long long x,long long y){
	if(v[cnt][x].size()==0){
		return 1;
	}
	y++;
	//cout<<y;
	long long f=0,sum=0,ff=0,maxxx=0;
	for(int i=0;i<v[cnt][x].size();i++){
		int s=v[cnt][x][i];
		c[s]=dfs(cnt,s,y);
		if(a[s]==1){
			maxxx=max(maxxx,a[s]);
		}
		maxxx=max(maxxx,c[s]);
		if(a[s]!=1){
			ff=1;
		}
	}
	//cout<<ff;
	if(ff==0){
		sum++;
		//cout<<1;
	}
	for(int i=0;i<v[cnt][x].size();i++){
		int s=v[cnt][x][i];
		if(c[s]==maxxx){
			sum+=max(c[s],y*a[s]);
			maxxx=-1;
	//cout<<y<<' '<<x<<' ';
		}
		else{
		//cout<<1;
			sum+=max(c[s]-y*a[s],y*a[s]);
		}
	}
	//	cout<<x<<' '<<maxx<<'\n';
	return sum+y;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++){
			c[i]=0;
			a[i]=0;
		}
		ans=0;//清零 
		cin>>n>>m;
		for(int i=1;i<n;i++){
			cin>>x;
			v[cnt][x].push_back(i+1);//输入 
		}
		dfsc(1);//求子树个数 
		for(int i=1;i<=n;i++){
			//cout<<a[i]<<' ';
		}
		cout<<dfs(cnt,1,0)<<'\n';
		cnt++; 
	}
} 
