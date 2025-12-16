#include<bits/stdc++.h>
using namespace std;
const int maxn=1e5+5;
long long m,ans=0,k=2e9;
pair<long long,long long>c[maxn];
int n;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>n>>m; 
	for(int i=1;i<=n;i++){
		cin>>c[i].first>>c[i].second;
		k=min(k,c[i].first+c[i].second);
	}
	sort(c+1,c+n+1);
	for(int i=1;i+1<=n;i+=2){
		if(m<c[i].first+c[i+1].first||c[i].first+c[i+1].first>=k)break;
		m-=c[i].first+c[i+1].first,ans+=2;
		swap(c[i].first,c[i].second);
		swap(c[i+1].first,c[i+1].second);
	}
	ans+=2*(m/k);
	m%=k;
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++){
		if(m<c[i].first)break;
		m-=c[i].first,ans++;
	}
	cout<<ans;
}
/*
80pts?
首先考虑到x_i=y_i时贪心 
若取出偶数次等价之  价格被均摊 于是奇数次非常之麻烦 反悔？ 大贪！ 
考虑最小和与其他比较一下 我们可能放弃最小和选取其他x数值吗？可能 不可能选取两次 只可能一次 
所以说何时可以放弃，自然是*性价比*更好的时候 放弃大概率不劣？ 
特殊性质B：放弃原来数值必然不优？ 
设 k 为 x，y 之和最小下标 
若 x>=y 则 (x_i+y_i)>=(x_k+y_k)
x>=(x+y)/2 => x_i*2>=x_k+y_k
差不多了 开！ 
*/
