#include<bits/stdc++.h>
using namespace std;
long long n,m,ans;
int vis[100005];
struct node{
	long long x,y,sum,id;
}a_sum[100005],a_first[100005];
bool cmp_sum(node a,node b){
	return a.sum<b.sum;
}
bool cmp_min(node a,node b){
	return a.x<b.x;
}
stack<long long> st;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
    	long long x,y;
    	cin>>x>>y;
    	a_sum[i]={x,y,x+y,i};
    	a_first[i]={x,y,x+y,i};
	}
	sort(a_sum+1,a_sum+1+n,cmp_sum);
	sort(a_first+1,a_first+1+n,cmp_min);
	for(int i=1;i<=n;i++){
		if(a_first[i].x<=a_sum[1].sum/2&&a_first[i].id!=a_sum[1].id){
			cout<<a_first[i].id<<endl;
			vis[a_first[i].id]=1;
			ans++;
			m-=a_first[i].x;
			st.push(a_first[i].x);
		}
	}
	long long num=m/a_sum[1].sum;
	ans+=num*2;
	m%=a_sum[1].sum;
	for(int i=1;i<=n;i++){
		if(a_first[i].x<=m&&vis[a_first[i].id]==0){
			ans++;
			m-=a_first[i].x;
		}
	}
	while(!st.empty()&&m+st.top()>=a_sum[1].sum){
		m+=st.top();
		st.pop();
		m-=a_sum[1].sum;
		ans+=1;
	}
	cout<<ans;
	return 0;
}

