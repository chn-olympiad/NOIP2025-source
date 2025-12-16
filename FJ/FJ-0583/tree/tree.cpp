#include<bits/stdc++.h>
using namespace std;
const int N = 8e3+10;
int T,n,m;
int t[N];
int cnt[N];
void work(){
	memset(cnt,0,sizeof cnt);
	int MAX = 0,ans = 0,mxi = 0;
	for(int i = 2;i <= n; i++){
		cnt[t[i]]++;
		if(t[i]!=1 && cnt[t[i]] > MAX){
			MAX = cnt[t[i]];
			mxi = t[i];
		}
	}
	ans = (MAX+2)*2;	
	for(int i = 2;i <= n; i++){
		if(t[i] == 1&&i!=mxi){
			if(cnt[i] == 0)ans++;
			else ans+=(cnt[i]+2);
		}
	}
	printf("%d\n",ans);
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i = 2;i <= n; i++){
			scanf("%d",t+i);
		}
		if(m==1){
			printf("%d",n+1);
		}else if(m==2){
			work();
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
} /*
2 
5 2
1 1 2 2
7 2
1 1 2 2 2 3


*/
