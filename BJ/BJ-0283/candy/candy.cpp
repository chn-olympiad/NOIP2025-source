#include<bits/stdc++.h>
#define int long long
using namespace std;
struct C{
	int a,b,id;
}a[100010];
int ans=0;
int n,m;
int mn=LLONG_MAX,j;
void dfs(int k,int mon,int res){
	if(k==n+1){
		ans=max(ans,res+(mon/(a[j].a+a[j].b))*2);
		return ;
	}
	dfs(k+1,mon,res);
	if(k!=j) dfs(k+1,mon-a[k].a,res+1);
}
bool cmp(C x,C y){
	return x.a<y.a;
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n<=10){
		for(int i=1;i<=n;i++){
			cin>>a[i].a>>a[i].b;
			if(a[i].a+a[i].b<mn){
				mn=a[i].a+a[i].b;
				j=i;
			}
		}
		dfs(1,m,0);
		cout<<ans;
	}
	else{
		for(int i=1;i<=n;i++){
			cin>>a[i].a>>a[i].b;
			if(a[i].a+a[i].b<mn){
				mn=a[i].a+a[i].b;
				j=i;
			}
			a[i].id=i;
		}
		int ans=m/(a[j].a+a[j].b)*2;
		int mon=m-(m/(a[j].a+a[j].b))*(a[j].a+a[j].b);
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++){
			if(mon>a[i].a){
				ans++;
				mon-=a[i].a;
			}
			else break;
		}
		cout<<ans;
	}
	fclose(stdin);
	fclose(stdout);
}
/*
无法确定什么时候应该结束两个都选
对于每一个决策有两种，要么就选一个a，要么选ab
dp的话不能把m当作维度，答案也有可能很大
不能一直选ab，可能有很小的a可以选
5 6
2 1
1 99
1 99
1 99
1 99
5
也不能优先选较小的a,因为有时候选了较小的a还是得选较大的a，但是这个较大的a有个很小的b选了小a之后就选不了
2 10
4 1
3 3
4
当然只看b也不行:
2 10
9 1
3 3
考虑特殊性质A,相当于退化成完全背包但是每个贡献1
策略就是选a[i]最小的，选到没钱

猜测：对a排序，dp[i][1/0]记录买不买这个a，c[i][1/0]记录剩下的钱
如果这个a对应的不是a+b最小的那个，就0/1都记录
如果是，就直接买满
这题不能用dp，没有最优子结构阿
要么是二分要么是贪心
考虑特殊性质B,所有的糖果都满足a[i]>=b[i]
4 1
3 3
简单特殊解：若a[i]+b[i]小于等于除i以外a的最小值,一直选这个
假设按a排序后，存在一个a[j]是小于等于a[i]+b[i]的最大值,
也就是所有a比a[j]小的，选它们都比选a[i]+b[i]优，全选了
*/
