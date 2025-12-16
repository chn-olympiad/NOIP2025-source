#include <bits/stdc++.h>
using namespace std;
template<typename TN> inline TN read(){
	TN rst=0;bool mns=0;
	char ch=getchar();
	while(!isdigit(ch)&&ch!='-')ch=getchar();
	if(ch=='-')mns=1,ch=getchar();
	while(isdigit(ch))rst=rst*10+(ch^48),ch=getchar();
	return mns?-rst:rst;
}
inline void main_solve();

inline void main_init(){

}
int TestCase=1;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//TestCase=read<int>();
	main_init();
	while(TestCase--)main_solve();
}
int n,a[100005],mn=2000000000;
long long m,ans; 
inline void main_solve(){
	n=read<int>();
	m=read<long long>();
	for(int i=1;i<=n;++i){
		a[i]=read<int>();
		mn=min(mn,a[i]+read<int>());
	}
	sort(a+1,a+n+1);
	ans=m/mn*2;
	for(int i=1;i<=n;++i){
		m-=a[i];
		if(m<0)break;
		a[i]+=a[i-1];
		ans=max(ans,i+m/mn*2);
	}
	cout<<ans;
}

