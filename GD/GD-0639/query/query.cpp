#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=1e4+3;
unsigned long long mod=18446744073709551616;
int m[maxn],sum[maxn],ans[maxn][maxn],ans1[maxn];
int n;
void query(int l,int r){
	memset(ans1,-0x3f,sizeof(ans1));
	for(int i=l;i<=r;i++){
		for(int j=1;j<=n;j++){
			ans1[j]=max(ans1[j],ans[i][j]);
		}
	}
	unsigned long long w=0;
	for(int i=1;i<=n;i++){
	//	cout<<ans1[i]<<endl;
		w^=(ans1[i]*i);
	}
	if(w<0)
		cout<<w+mod<<endl;
	else
		cout<<w<<endl;
	return ;
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	sum[0]=0;
	for(int i=1;i<=n;i++){
		cin>>m[i];
		sum[i]=sum[i-1]+m[i];
	}
	memset(ans,-0x3f,sizeof(ans));
	for(int i=1;i<=n;i++){
		for(int j=1;j+i-1<=n;j++){
			int l=j,r=j+i-1;
			for(int q=l;q<=r;q++){
				ans[i][q]=max(ans[i][q],sum[r]-sum[l-1]);
			}
		}
	}
	int T;
	cin>>T;
	while(T--){
		int l,r;
		cin>>l>>r;
		query(l,r);
	}
	return 0;
} 
