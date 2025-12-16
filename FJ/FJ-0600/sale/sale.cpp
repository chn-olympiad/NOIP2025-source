#include<iostream>
#include<algorithm>
#define mo 998244353
using namespace std;
long long a[5005];
int w[5005];
struct item{
	int a, w;
}it[5005];
bool cmp(item lhs, item rhs){
	if(lhs.a*rhs.w==rhs.a*lhs.w)return lhs.a>rhs.a;
	return lhs.a*rhs.w>rhs.a*lhs.w;
}int n, m;
int dfs(int i){
	if(i==0){
		for(int i=1;i<=n;i++){
			it[i].w=w[i];
			it[i].a=a[i];
		}sort(it+1, it+1+n, cmp);
		int sum=0, as=m;
		for(int i=1;i<=n;i++){
			if(it[i].w<=as){
				as-=it[i].w;
				sum+=it[i].a;
			}
		}
		int bag[10005];
		for(int j=m;j>=0;j--)bag[j]=0;
		for(int i=1;i<=n;i++){
			//cout << it[i].w << "$" << it[i].a << "\n";
			for(int j=m;j>=0;j--){
				//cout << " >" << j-it[i].w << "< ";
				if(j-it[i].w>=0)bag[j]=max(bag[j], bag[j-it[i].w]+it[i].a);
				//cout << bag[j] << "-";
			}//cout << "\n";
		}int ans=0;for(int j=1;j<=m;j++)ans=max(ans, bag[j]);
		return ans==sum;
	}
	w[i]=1;
	int ans=dfs(i-1);
	w[i]=2;
	ans+=dfs(i-1);
	return ans%mo;
}
int main(){
	freopen("sale.in", "r", stdin);
	freopen("sale.out","w", stdout);
	int c, T;
	cin >> c >> T;
while(T--){
	
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}cout << dfs(n) << "\n";
}
	return 0;
} 
