#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=1e5+10;

int n;
ll m,tmp,ans1,ans2,tmp2,cnt,ans3,tmp3;
struct Candy{
	int x,y;
	bool operator < (const Candy a){
		return (a.x+a.y)>x+y;
	} 
}c[N];
int spj[N];

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	
	cin>>n>>m;
	tmp=m;tmp3=m;
	for(int i=1;i<=n;i++){
		cin>>c[i].x>>c[i].y;
		spj[i]=c[i].x;
	}
	sort(c+1,c+n+1);
	sort(spj+1,spj+n+1);
	
	for(int i=1;i<=n;i++){
		if(spj[i]<c[1].x){
			ans2++;
			tmp-=spj[i];
			cnt=i;
		}else break;
	}
	
	tmp2=ans2;
	for(int i=cnt;i>=0;i--){
		ans2=max(ans2,(tmp/(c[1].x+c[1].y))*2+tmp2);
		tmp+=spj[i];
		tmp2--;
	}
	
	ans3+=(m/(c[1].x+c[1].y))*2;
	tmp3%=(c[1].x+c[1].y);
	ans3--;tmp3+=c[1].y; 
	
	ans1+=(m/(c[1].x+c[1].y))*2;
	m%=(c[1].x+c[1].y);
	
	for(int i=1;i<=n;i++){
		if(m<spj[i] and tmp3<spj[i]) break;
		if(m>=spj[i]) m-=spj[i],ans1++;
		if(tmp3>=spj[i]) tmp3-=spj[i],ans3++;
	}
	ans1=max(ans1,ans3);
	
	cout<<max(ans1,ans2);
	return 0;
}

// 8:36 注意到T1是贪心 想到结论 先看其他题 注意开long long
// 8:38 考虑T2是dp 答案应该和奇偶性相关 也可能是性质题 可能有大量部分分
// 8:41 T3是树 T4暂时比较神秘 先看T1
// 9:00 跑完样例发现有地方假了 这个很好证明 观察一下 考虑回退一颗糖？
// 9:37 样例6一直过不去 贪心必有某个地方不优 先看T2换换脑袋
// 10:03 修了一下T1过了 但是感觉代码逻辑还有问题 等会对拍
