#include<bits/stdc++.h>
using namespace std;
long long n,m,ans=0;
long long yi[100005],er[100005],fyi[100005],fer[100005];
void dfs(int m){
	if(m<yi[1]) return;
    m-=yi[1];
    ans++;
    swap(yi[1],er[1]);
    sort(yi+1,yi+n+1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(yi[i]==fyi[j]) er[i]=fer[i];
		}
	}
	dfs(m);
}
int main(){
	freopen("candy.in","w",stdin);
	freopen("candy.out","r",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>yi[i]>>er[i];
		fyi[i]=yi[i];
		fer[i]=er[i];
	}
	sort(yi+1,yi+n+1);
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(yi[i]==fyi[j]) er[i]=fer[i];
		}
	}
	dfs(m);
    cout<<ans;
}
