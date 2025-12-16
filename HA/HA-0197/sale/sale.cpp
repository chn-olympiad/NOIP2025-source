#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,dp[3000][5002],w1[5002],a1[5002];
long long sum,ansr,ansb;
struct Node{
	int a,name,w;
	double aw;
}node[5002];
void bag();
void ink();
void smallR();
bool cmp(Node x,Node y){
	if(x.aw==y.aw){	
		if(x.a==y.a){
			return x.name<y.name;
		}else{
			return x.a>y.a;	
		}
	}else{
		return x.aw>y.aw;
	}
}
void smallR(){
	ansr=0;
	int m1=m;
	memset(node,0,sizeof(node));
	for(int i=1;i<=n;i++){
		node[i].a=a1[i];
		node[i].w=w1[i];
		node[i].aw=a1[i]/w1[i];
	}
	sort(node+1,node+n+1,cmp);
	for(int i=1;i<=n&&m1!=0;i++){
		if(m1>=node[i].w){
			m1-=node[i].w;
			ansr+=node[i].a;
		}
	}
}
void bag(){
	memset(dp,0,sizeof(dp));
	int man=0;
	for(int j=1;j<=m;j++){
		for(int i=1;i<=n;i++){
			if(i>w1[i]){
				dp[j][i]=max(dp[j-1][i-w1[i]]+a1[i],dp[j-1][i]);
			}
			else dp[j][i]=max(dp[j-1][i],dp[j][i-1]);
		}
	}
	ansb=dp[m][n];
}
void ink(){
	int time=pow(2,n);
	while(time--){
		smallR();
		bag();
		if(ansb==ansr){
			sum++;
			cout<<ansb<<" "<<ansr<<endl;
		for(int i=1;i<=n;i++){
		cout<<w1[i]<<" ";
		}cout<<endl;
	}
		w1[n]++;
		for(int i=n;i>=1;i--){
			if(w1[i]>2){
				w1[i]-=2;
				w1[i-1]+=1;
			}
		}
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL); cout.tie(NULL);
	cin>>c>>t;
	while(t--){
		cin>>n>>m; 
		for(int i=1;i<=n;i++){
			cin>>a1[i];
			w1[i]=1;
			node[i].name=i;
		}
		sum=0;
		ink();
		cout<<sum<<endl;
	}
	return 0;
}

