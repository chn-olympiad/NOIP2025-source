#include<bits/stdc++.h>
using namespace std;
int n,cnt=1;long long m,x,ji;
struct candy1{
	long long a,b;
	int num;
}c[100005],minn;
bool p[100005]={ };
long long ans=0;
bool cmp1(candy1 x,candy1 y){
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	minn.a=1e10;minn.b=1e10;
	memset(p,false,sizeof(p));
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++){
		scanf("%lld %lld",&c[i].a,&c[i].b);
		c[i].num=i;
		if(c[i].a+c[i].b<minn.a+minn.b){
			minn=c[i];
		}
	}
	ji=(minn.a+minn.b)/2;
	sort(c+1,c+n+1,cmp1);
	while((c[cnt].a<=ji)&&(m>=c[cnt].a)){
		m-=c[cnt].a;p[c[cnt].num]=true;
		ans++;cnt++;
	}
	if(minn.a<=minn.b and m-minn.b>0){
		m-=minn.b;ans++;p[minn.num]=false;
	}
	x=m%(minn.a+minn.b);
	ans+=(m/(minn.a+minn.b))*2;
	long long ans_=ans,y,x1=x;
	for(int i=cnt-1;i>0;i--){
		x1+=c[i].a;ans_--;
		y=(x1/(minn.a+minn.b))*2;
		if(ans<ans_+y){
			ans=ans_+y;x=x1-y*(minn.a+minn.b);
		}
	}
	for(int i=1;i<=n;i++){
		if(x>=c[i].a and !p[c[i].num]){
			ans++;x-=c[i].a;
		}
	}
	printf("%lld",ans);
	fclose(stdin);
	fclose(stdout);
	return 0;
}
