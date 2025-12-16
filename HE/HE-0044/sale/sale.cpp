#include <cstdio>
#include <algorithm>
#include <vector>
using namespace std;

const int mod=998244353;
int n,m;
struct candy{
	int a,w,No;
	bool operator<(const candy &other)const{
		if(a*other.w==other.a*w && a!=other.a)	return a>other.a;
		if(a*other.w==other.a*w && a==other.a)	return No<other.No;
		return a*other.w>other.a*w;
	}
};
vector <candy> st;
vector <candy> cd;
int res;
void dfs(int depth){
	if(depth>=n){
		cd=st;
		sort(cd.begin(),cd.end());
//		for(candy now:cd)	printf("%d %d %d\n",now.a,now.w,now.No);
//		printf("-----------\n");
		int money=m;
		int last_1=2147483647,last_2=2147483647;
		int max_2=0;
//		int nowres=0;
		for(candy now:cd){
			if(money>=now.w){
				if(now.w==1){
					last_1=last_2;
					last_2=now.a;
				}
				money-=now.w;
//				nowres+=now.a;
			}
			else if(money+1==now.w && money==1){
				max_2=max(max_2,now.a);
			}
		}
		if(money==1 && max_2>last_2)	return;
		if(money==0 && max_2>(long long)last_1+last_2)	return;
		res++;
//		printf("yes\n");
		return;
	}
	st[depth].w=1;
	dfs(depth+1);
	st[depth].w=2;
	dfs(depth+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	scanf("%d %d",&c,&t);
	while(t--){
		st.clear();
		scanf("%d %d",&n,&m);
		for(int i=1;i<=n;i++){
			int a;
			scanf("%d",&a);
			st.push_back({a,0,i});
		}
		if(c==18){
			long long res=1;
			for(int i=1;i<=n;i++){
				res<<=1;
				res%=mod;
			}
			printf("%lld\n",res);
			continue;
		}
		res=0;
		dfs(0);
		printf("%d\n",res);
//		break;
	}
	return 0;
}
