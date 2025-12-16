#include <bits/stdc++.h>
using namespace std;
long long n,m,head[8005],next1[8005],to[8005],cnt,aa,t,a[8008],b[583005],ans,answer;
#define add(a,b) (++cnt,to[cnt] = b,next1[cnt] = head[a],head[a] = cnt)
#define max(a,b) (a>b?a:b)
void sou2(int x){
	b[x] = (1<<a[x]);
	for(int i = head[x];i;i = next1[i]){
		int y = to[i];
		sou2(y);
		b[x] |= b[y];
	}
	for(int i = 0;i <= n;++i){
		if(b[x] & (1<<i)) continue;
		ans += i;
		break;
	}
}
void sou(int x){
	if(x == n+1){
		ans = 0,sou2(1);
		answer = max(answer,ans);
		return;
	}
	for(int i = 0;i <= n-1;++i) a[x] = i,sou(x+1);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin >> t;
	while(t--){
		cin >> n >> m;
		for(int i = 1;i <= cnt;++i) next1[i] = to[i] = 0;
		for(int i = 1;i <= n;++i) head[i] = 0;
		cnt = 0;
		for(int i = 2;i <= n;++i){
			cin >> aa;
			add(aa,i);
		}
		answer = 0;
		sou(1);
		cout << answer << "\n";
	}
	return 0;
}
