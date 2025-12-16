#include<bits/stdc++.h>
using namespace std;
int n,q,L,R,_freopen,ttas;
int a[50013];
int sm[50019];
int ans[50023];
int qr(int u,int v){
	return sm[v]-sm[u-1];
}
int main(){
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	scanf("%d",&n);
	for(int i=1;i<=n;i++)scanf("%d",&a[i]);
	for(int i=1;i<=n;i++)sm[i]=sm[i-1]+a[i];
	scanf("%d",&q);
	while(q--){
		ttas=0;
		memset(ans,0,sizeof(ans));
		scanf("%d %d",&L,&R);
		for(int i=L;i<=R;i++){
			for(int ii=1;ii<=n;ii++){
				if((ii+i-1)>n)break;
				_freopen=qr(ii,ii+i-1);
				for(int iii=ii;iii<ii+i;iii++)ans[ii]=max(ans[ii],_freopen);
			}
		}
		for(int i=1;i<=n;i++)ttas^=ans[i];
		cout<<(unsigned long long)ttas<<"\n";
	}
	return 0;
}
/*
Warning: All of my comments are UTF-8. Don't use Dev-C++ to read it.

起来，饥寒交迫的奴隶！
起来，全世界受苦的人！
满腔的热血已经沸腾，
要为真理而斗争！
旧世界打个落花流水，
奴隶们起来，起来！
不要说我们一无所有，
我们要做天下的主人！
这是最后的斗争，
团结起来到明天！
英特纳雄耐尔，
就一定要实现！ 
这是最后的斗争，
团结起来到明天！
英特纳雄耐尔，
就一定要实现！ 
*/
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
//freopen
