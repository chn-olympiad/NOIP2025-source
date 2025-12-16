#include<bits/stdc++.h> 
using namespace std;
struct node{
	int x;
	int y;
}a[100001];
int ans[10001][10001];
int n,m;
int cnt=0;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].x>>a[i].y;
	}
	ans[0][0]=0;
	for(int k=1;k<=m;k++){
		for(int j=m;j>=0;j--){
			for(int i=1;i<=n;i++){
				if(k%2==0){
					ans[k][j]=max(ans[k-1][j],ans[k-1][j-a[i].y]+1);
				}
				else {
					ans[k][j]=max(ans[k-1][j],ans[k-1][j-a[i].x]+1);
				}
			}
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=i;j<=n;j++){
			if(a[i].x+a[i].y>a[j].x+a[j].y)swap(a[i],a[j]);
		}
	}
	int flag=2*m/(a[1].x+a[1].y);
	for(int i=flag;i<=flag+n-1;i++)cnt=max(cnt,max(ans[i][m],flag));
	cout<<cnt;
	return 0;
}                              
