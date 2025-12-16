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
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	//TestCase=read<int>();
	main_init();
	while(TestCase--)main_solve();
}
int n,m;
long long a[50005];
inline void main_solve(){
	n=read<int>();
	for(int i=1;i<=n;++i)a[i]=read<int>()+a[i-1];
	m=read<int>();
	while(m--){
		int L=read<int>(),R=read<int>();
		unsigned long long rst=0;
		for(int i=1;i<=n;++i){
			long long nw=-1145141919810114514;
			for(int l=1;l<=i;++l)
				for(int r=l+L-1;r<l+R;++r)
					if(l<=i&&i<=r)
						nw=max(nw,a[r]-a[l-1]);
			rst^=i*(unsigned long long)nw;
		}
		cout<<rst<<'\n';
	}
}

