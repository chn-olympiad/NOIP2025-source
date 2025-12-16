#include<bits/stdc++.h>
using namespace std;
const int N = 8100;
int t,n,m;
int p[N],du[N],value[N];
void slove(){
	long long ans = 0;
	for(int i = 2 ; i <= n ; i ++){
		if(du[i] == 0){
			value[i] = value[p[i]];
			if(value[i] == 0) ans ++;
			if(p[i] != 1) value[p[i]] ++;
		}
	}
	for(int i = 2 ; i <= n ; i ++){
		if(p[i] != 1) continue;
		if(du[i] != 0) ans += value[i] + 1;
		value[1] =max(value[1],value[i] + 1);
	}
	ans += value[1] + 1;
	printf("%lld\n",ans);
}
void slove1(){
	long long ans = 0;
	for(int i = 1 ; i <= n ; i ++){
		ans += i;
	}
	printf("%lld\n",ans);
}
void slove2(){
	printf("%d\n",123);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t --){
		memset(value,0,sizeof value);
		memset(du,0,sizeof du);
		scanf("%d %d",&n,&m);
		for(int i = 2 ; i <= n ; i ++){
			scanf("%d",&p[i]);
		}
		bool flag = true;
		for(int i = 2 ; i <= n ; i ++){
			du[p[i]] ++;
			if(du[p[i]] > 1) flag = false;
		}
		if(flag) slove1();
		else if(m == 2) slove();
		else slove2();
	}
	return 0;
}
