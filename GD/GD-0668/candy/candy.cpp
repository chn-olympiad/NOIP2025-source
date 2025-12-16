#include<bits/stdc++.h>
using namespace std;

struct candy{
	int x,y;
	candy(int _x,int _y){
		x=_x;
		y=_y;
	}
	candy(){}
};
int dp[10010];
candy record[100010];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	cin>>n>>m;
	for (int i=1;i<=n;i++){
		int x,y;
		scanf("%d %d",&x,&y);
		record[i]=candy(x,y);
	}
	for (int i=1;i<=n;i++){
		if (record[i].x==record[i-1].x and record[i].y==record[i-1].y){
			continue;
		}
		for (int j=m;j>=1;j--){
			int temp2=record[i].x+record[i].y;
			int try1=j/temp2*temp2;
			dp[j]=max(dp[j],dp[j-try1]+j/temp2*2);
		}
	}
	for (int i=1;i<=n;i++){
		if (record[i].x==record[i-1].x and record[i].y==record[i-1].y){
			continue;
		}
		for (int j=m;j>=1;j--){
			int temp1=record[i].x;
			if (temp1<=j){
				dp[j]=max(dp[j],dp[j-temp1]+1);
			}
		}
	}
	cout<<dp[m];
	return 0;
}
