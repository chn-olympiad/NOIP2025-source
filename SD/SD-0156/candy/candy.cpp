/*

注意空间、时间限制！
注意 long long！
注意调试信息！别忘删除
注意子文件夹和文件读写 freopen !

初始化为 0！！！ 

*/ 

#include<iostream>
#include<cstdio>
#include<algorithm>
#include<queue>
//#define bug printf("Ops\n");

using namespace std;

const int N=2e5+10;

int n;
long long m;
long long ans;

struct Node{
	long long x,y,z;
	bool operator<(const Node&tmp)const{
		return x<tmp.x;
	}
}a[N];

//long long ef(long long aaa){
//	int l=1,r=n,mid;
//	while(l<r){
//		mid=(l+r+1)>>1;
//		if(x[mid]>aaa){
//			r=mid-1;
//		}
//		else{
//			l=mid;
//		}
//	}
//	return 1ll*l;
//}
priority_queue<long long> bud;

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout); 
	
	scanf("%d%lld",&n,&m);
	
	long long minzz=0x3f3f3f3f3f3f3f3f;
	
	for(int i=1;i<=n;++i){
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].z=a[i].x+a[i].y;
		minzz=min(minzz,a[i].z);
	}
	
	ans=0;
	
	sort(a+1,a+n+1);
	int p=n+1;
	
	a[0].x=0;
	for(int i=1;i<=n;++i){
		if(a[i].x<=(minzz>>1)){
			m-=a[i].x;
			++ans;
		}
		else{
			p=i;
			break;
		} 
//		x[i]=x[i-1]+x[i];
	} 
	
	long long num=m/minzz;
	
	m=m-num*minzz;
	
	ans=ans+(num<<1);
	
	if(m){
		
		if(p>1&&m+a[p-1].x>=minzz){
			--p;
			m=m+a[p-1].x-minzz;
			++ans;
		}
		
		for(int i=1;i<p;++i){
			bud.push(a[i].y);
		}
		
		for(int i=p;i<=n;++i){
			if(a[i].x<=bud.top()){
				if(m>=a[i].x){
					m-=a[i].x;
					bud.push(a[i].y);
					++ans;
				}
				else break;
			}
			else{
				--i;
				if(m>=bud.top()){
					m-=bud.top();
					bud.pop();
					++ans;
				}
				else break;
			}
			
		}
	}
	
	printf("%lld",ans);
	
	return 0;
} 
/*

2 10
4 1
3 3

3 15
1 7
2 3
3 1

I LOVE REACTO TEAM AND ELILEE EVO

*/
