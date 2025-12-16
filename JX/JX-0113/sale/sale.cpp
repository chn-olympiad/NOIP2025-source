#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e4;
struct node{
	double bi;
	int id;
	node(){;}
	node(double a,int b){
		bi=a;id=b;
	}
}B[N];
int old=1,now=0;
ll dp[2][N];
ll w[N];
int c[N];
int p,t,n,m;
int solve(int n,int C){
	memset(dp,0,sizeof(dp));
	for(int i=1;i<=n;i++){
		swap(old,now);
		for(int j=0;j<=C;j++){

			if(c[i]>j){
				
				dp[now][j]=dp[old][j];
			}
			else dp[now][j]=max(dp[old][j],dp[old][j-c[i]]+w[i]);
			// cout<<i<<' '<<j<<' '<<dp[now][j]<<endl;
		}
	}


	return dp[now][C];
}
void step(){
	p=1;
	while(p<=n){
		
		if(c[p]==1){
			c[p]=2;
			
			break;
		}
		
		else {
			c[p]=1;
			p++;
		}
	}
}
bool cmp(node x,node y){
	if(x.bi>y.bi)return true;
	else if(x.bi==y.bi){
		if(w[x.id]>w[y.id])return true;
		return false;
	}
	return false;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int ipt;
	ll hans=0,tans=0,cnt=0;
	cin>>p>>t;
	while(t--){
		cnt=0;
		
		cin>>n>>m;
		for(int i=0;i<=n;i++)c[i]=1;
		int mm=m,pp=0;
		for(int i=1;i<=n;i++){
			cin>>ipt;
			w[i]=ipt;
		}
		for(int i=0;i<pow(2,n);i++){
			mm=m;pp=1;
			hans=0;tans=0;
			for(int j=0;j<n;j++){
				B[j]=node((double)w[j+1]/(double)c[j+1],j+1);
				// cout<<w[j+1]<<' '<<c[j+1]<<' '<<B[j].bi<<"$";
			}
			// cout<<"**";
			sort(B,B+n,cmp);
			for(int j=0;j<n;j++){
				// cout<<B[j].bi<<"$";
			}
			while(pp<=n){
				if(mm>=c[B[pp].id+1]){
					// cout<<w[B[pp].id+1]<<' '<<B[pp].id<<' ';
					mm-=c[B[pp].id+1];
					hans+=w[B[pp].id+1];
					
				}
				pp++;
			}
			tans=solve(n,m);
			// cout<<"      "<<hans<<' '<<tans<<endl<<endl;
			if(hans==tans){
				cnt++;
			}
			step();
			


		}
		cout<<cnt<<endl;
	}


	return 0;
}