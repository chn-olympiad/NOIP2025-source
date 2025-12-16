#include<bits/stdc++.h>
using namespace std;
struct st{
	long long f,s;
}pi[100009];
long long tp(st x,st y){
	return x.f+x.s<y.f+y.s;
}
long long hf[100009];
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	long long a,b,an=0;
	cin>>a>>b;
	for(long long i=1;i<=a;i++)cin>>pi[i].f>>pi[i].s,hf[i]=pi[i].f;
	sort(pi+1,pi+a+1,tp);
	sort(hf+1,hf+a+1);
	long long j=0,ans,sy=0,sm=pi[1].f+pi[1].s,sl=b/sm;
	an=ans=sl*2,sy=b-sl*sm;
	while(1){
		j++;
		if(j>a)break;
		if(sy>=hf[j])sy-=hf[j],ans++;
		else{
			long long t=(hf[j]-sy-1)/sm+1;
			if(sl>=t)sl-=t,ans=ans-t*2,sy=sy+t*sm;
			else break; 
			sy-=hf[j],ans++;
		}
		an=max(ans,an);
	}
	cout<<an;
	return 0;
}
/*
入场了，和省队大佬lzh和大佬lzm在一个考场

(入场的时候不小心没看到排队的地方插了个队)

旁边有个人的电脑好像有点问题，换了个机子。

试图查看文档并发现word没有产品密钥

现在时间8：26 

哦对了，我是去年那个用ccf画了一个大ccf的入

要开始了 

开始了，通读题意。

现在是8：51，想完t1了， 一道贪心，用双指针维护

9:02写完了 

9:14跑了一下大样例，小调一下，过了 
*/
