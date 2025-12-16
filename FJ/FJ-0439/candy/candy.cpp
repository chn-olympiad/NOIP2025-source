#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int x[N][2],cnt[N];
int n,m,ans;
bool check1(){
	for(int i=1;i<=n;i++){
		if(x[i][0]!=x[i][1]) return false; 
	}
	return true;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>x[i][0]>>x[i][1];
	}
	//pts5
	if(n==1){
		while(m>=0){
			m-=x[1][cnt[1]%2];
			cnt[1]++;
		}
		cout<<cnt[1]-1;
		exit(0);
	}
	//pts:15
	if(check1()){
		int t=INT_MAX;
		for(int i=1;i<=n;i++){
			t=min(x[i][0],t);
		}
		cout<<m/t;
	}
//	for(int i=1;i<=n;i++){
//	}
	return 0;
} 
