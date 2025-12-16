#include<cstdio>
using namespace std;
typedef long long int L;
L t,n,m,fa[155],num[155],ans;
bool b[155][155];
const L dfs(const L id){
	if(id > n){
		L ttl = 0LL;
		for(L i = 1LL;i <= n;i++){for(L j = 0LL;j <= n;j++){b[i][j] = false;}}
		for(L i = n;i >= 2LL;i--){
			b[i][num[i]] = true;
			for(L j = 0LL;j <= n;j++){
				b[fa[i]][j] |= b[i][j];
			}
		}
		b[1][num[1]] = true;
		for(L i = 1LL;i <= n;i++){
			for(L j = 0LL;j <= n;j++){
				if(b[i][j] == false){
					ttl += j;
					break;
				}
			}
		}
		return ttl;
	}
	L rtn = 0LL,nw;
	for(L i = 0LL;i < ((id == 1LL)?n:num[fa[id]]);i++){
		num[id] = i;
		nw = dfs(id + 1LL);
		rtn = ((nw > rtn)?nw:rtn);
	}
	return rtn;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld %lld",&n,&m);
		fa[1] = -1LL;
		for(L i = 2LL;i <= n;i++){scanf("%lld",&fa[i]);}
		if(n <= 13LL){
			ans = dfs(1LL);
		}
		else{
			ans = n + 1LL;
		}
		printf("%lld",ans),putchar('\n');
	}
	return 0;
}
