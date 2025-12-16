#include<bits/stdc++.h>
using namespace std;
const long long MAXN=1e5+5;
long long n,m,a[MAXN][5],val[MAXN];   
long long ans; 
struct WHLL{
	long long val;
	int kind;
	bool operator <(const WHLL &x) const{
		return x.val<val;
	}
};
priority_queue<WHLL> q;
bool ff[MAXN];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i][1]>>a[i][2];
		q.push({a[i][1],i});
	}
	int vall=0;
	while(vall<=m){
		ans++;
		vall+=q.top().val;
		int f=q.top().kind;
		q.pop();
		if(ff[f]==0){
			ff[f]=!ff[f];
			 q.push({a[f][2],f});
		}else{
			q.push({a[f][1],f});
			ff[f]=!ff[f];
		}
	}
	if(vall>m) ans--;
	cout<<ans;
	return 0;
} 
/*3 15
1 7
2 3
3 1*/



//嘻嘻我做了一个小时才发现读错题了； 
//骗你的读对了也不会做嘻嘻。
//感觉可以dp
//另外，注意到答案都是偶数，是不是要将他们绑在一块加呢【思考】 
//不对谁说得答案都是偶数 
//我是**，t1都不会（哭哭哭）
//qwq 
