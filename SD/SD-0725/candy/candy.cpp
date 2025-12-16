#include<bits/stdc++.h>
#define int long long 
#define elif else if
#define N 114514
const int inf=0x66ccff66ccff;
int read(){
	int s=0,f=1;char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while('0'<=c&&c<='9'){s=s*10+(c-'0');c=getchar();}
	return s*f;
} 
struct node{
	int xi,yi;
	friend bool operator<(node x,node y){
		return x.xi<y.xi;
	}
}a[N];
int n,m;
int ans;
#define pii std::pair<int,int>
std::priority_queue<int,std::vector<int>,std::greater<int>> que;
void solve(){
	int maxx=0;
	std::sort(a+1,a+1+n,[](node x,node y){
		if(x.xi+x.yi==y.xi+y.yi)return x<y;
		return (x.xi+x.yi)<(y.xi+y.yi); 
	});
//     for(int i=1;i<=10;++i){
//        printf("[%lld,%lld]\n",a[i].xi,a[i].yi);
//     }
//	printf("1:[%lld,%lld]\n",a[1].xi,a[1].yi);
//	printf("2:[%lld,%lld]\n",a[2].xi,a[2].yi);
	node minn=a[1];
	a[1]={inf,inf};
	std::sort(a+1,a+1+n,[](node x,node y){
		return x<y;	
	});
    n--;
	int pt=1;
	for(;pt<=n;pt+=2){
		// printf("(%lld:%lld,%lld)\n",pt,a[pt].xi,a[pt+1].xi); 
		if(a[pt].xi+a[pt+1].xi>=minn.xi+minn.yi)break;
		if(a[pt].xi+a[pt+1].xi<minn.xi+minn.yi){
			que.push(a[pt].xi);
			que.push(a[pt+1].xi);
			maxx=std::max(a[pt].xi,maxx);
			maxx=std::max(a[pt+1].xi,maxx);
//			printf("[%lld,%lld]\n",a[pt].xi,a[pt].yi);
//			printf("[%lld,%lld]\n",a[pt+1].xi,a[pt+1].yi);
		}
	}
//	printf("1:[%lld,%lld]\n",a[pt].xi,a[pt].yi);
//	printf("2:[%lld,%lld]\n",a[pt+1].xi,a[pt+1].yi);
	int flag=1;	
	while(!que.empty()){
		auto tmp=que.top();
        que.pop();
		if(m<tmp){
			flag=0;
			break;
		}
		ans++;m-=tmp;
	}
//	printf("(%lld,%lld,%lld,%lld,%lld)\n",ans,m,que.size(),minn.xi,minn.yi);
	if(!flag){
		printf("%lld\n",ans);
	}else{
		int cs=(m/(minn.xi+minn.yi));
		ans+=cs*2;m%=(minn.xi+minn.yi);
//        printf("(%lld,%lld,%lld)\n",ans,m,flag);
		if(m<minn.xi){
			if(m>=a[pt].xi)ans++;
		}else{
			m-=minn.xi;ans++;
			if(m>=a[pt].xi)ans++;
		}
		if(maxx+m>=minn.xi+minn.yi)ans++;
		printf("%lld\n",ans); 
	}
	
}
signed main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;++i){
		a[i]={read(),read()};	
	}
	solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*

5 13
1 3
1 3
1 3
1 3
2 1
*/
// 第一次来noip
// 先这样吧 明年再战
