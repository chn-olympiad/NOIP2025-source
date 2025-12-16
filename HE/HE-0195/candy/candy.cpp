#include<bits/stdc++.h>
using namespace std;
int n,m;
struct PII{
	int a,b;
}e[100010];
bool st[100010];
int cnt[100100];
int main(){
	freopen("r","candy.in",stdin);
	freopen("w","candy.out",stdout);
	
	cin>>n>>m;
	int mi = 1e9;
	for(int i = 1;i<=n;i++){
		cin>>e[i].a>>e[i].b;
		if(e[i].b>e[i].a){
			st[i] = true;
		}else{
			st[i] = false;
		}
		cnt[i] = e[i].a+e[i].b;
		mi = min(cnt[i],mi);
	}
	int ans = 0,d = m,c;
	for(int i = 1;i<=n;i++){
		if(st[i]&&e[i].a<=(mi/2)){
			ans++;
			d-=e[i].a;
		}
		if(e[i].a+e[i].b==mi){
			c = i;
		}
	}
	if(e[c].a == e[c].b){
		ans += (d/e[c].b);
	}else ans += (d/(e[c].a+e[c].b))*2;
	cout<<ans;
	return 0;
} 
