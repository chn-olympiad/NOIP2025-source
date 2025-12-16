#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll w[100005][2],v;
ll timew[100005]={0};
ll dp[10005][10005];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,x,y;
	
	cin>>n>>m;
	for(ll i=1;i<=n;i++){
		cin>>x>>y;
		w[i][1]=y;
		w[i][0]=x;		
	}
	
	for(ll i=0;i<=n;i++){
		dp[i][0]=0; 
		timew[i]=0;
	}
	for(ll j=0;j<=m;j++){
		dp[0][j]=0;
	}
	for(ll j=1;j<=m;j++){
		for(ll i=1;i<=n;i++){
			if(j<w[i][timew[i]]){
				dp[i][j]=max(dp[i][j-1],dp[i-1][j]);
			}
			else{
				dp[i][j]=max(dp[i-1][j],max(dp[i][j-1],dp[i][j-w[i][timew[i]]]+1));
				if(dp[i-1][j]<dp[i][j-w[i][timew[i]]]+1 and dp[i][j-1]<dp[i][j-w[i][timew[i]]]+1){
					timew[i]++;
					timew[i]%=2;
				}
				else{
					if(dp[i-1][j]==dp[i][j-w[i][timew[i]]]+1 or dp[i][j-1]==dp[i][j-w[i][timew[i]]]){
						if(w[i][timew[i]+1]<w[i][timew[i]]){
							timew[i]++;
								timew[i]%=2;
						}
					}
				}
			}
		}
	}

	cout<<dp[n][m];
	fclose(stdin);
	fclose(stdout);
	return 0;
} 
//气死偶类// 
//应该没人看我代码吧//
//想四的风吹到了qhzz
//第一题尽然是父子背包+完全背包，我就会个完全背包，完还不会搓一维dp//
//囔囔囔囔囔囔囔，囔囔囔囔囔囔囔囔，囔囔囔囔囔囔囔囔，囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔囔//
//在光绪26年，肾助拳义和团，扶清灭洋，55天在北京//
//老天保佑，t1多给点分//
//f(x)=log2 x//
//acwing.com//
//luogu.com.cn//
//noi.cn//
//leetcode.com//
//candy,sale,tree,query//
//大东北，是我的家乡，唢呐吹出了美美地摸样，哥们相聚，一起整二两、、、、、
//慌乱的节拍，世界在更改， 
//dbdbdbdbdbdbdbdbdbqpqpqpqpqpqpqpqpqpqpqpqp//
