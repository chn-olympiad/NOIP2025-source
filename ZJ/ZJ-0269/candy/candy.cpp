/*
#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	
	return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;
long long m,ans=0;
int n;
struct cd{
	int x,y,aver,num;
	bool vis;
}candy[100100];
bool comp(cd x,cd y){
	return x.x<y.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for (int i=1;i<=n;i++){
		scanf("%d%d",&candy[i].x,&candy[i].y);
		candy[i].aver=candy[i].x+candy[i].y;
		candy[i].num=i;
		candy[i].vis=0;
	}
	int minave=2147483647;
	for (int i=1;i<=n;i++){
		if (candy[i].aver<=minave)minave=candy[i].aver;
	}
	
	sort(candy+1,candy+n+1,comp);
	int maxbuy;
	for (int i=1;i<=n;i++){
		if (candy[i].x*2<minave && candy[i].x<=m){
			m-=candy[i].x;
			candy[i].vis=1;
			ans++;
			maxbuy=candy[i].x;
		}
	}
	
	long long num=m/minave;
	ans+=num*2;
	m-=minave*num;
	
	int minpri=2147483647;
	for (int i=1;i<=n;i++){
		if (candy[i].vis && candy[i].y<minpri)
			minpri=candy[i].y;
		if (!candy[i].vis && candy[i].x<minpri)
			minpri=candy[i].x;
	}
	if (minpri!=2147483647 && minpri<=m){
		ans++;
	}else if (m+maxbuy>minave)ans++;
	printf("%lld",ans);
	return 0;
}
