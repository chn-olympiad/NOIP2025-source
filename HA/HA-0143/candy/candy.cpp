#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
int n;
ll m;
int min_p=0x3f3f3f;
struct candy{
	int xi;
	int yi;
}p[100005];
int l_p[100005];
ll cnt;
bool cmp(candy a,candy b){
	return a.xi<b.xi;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		scanf("%d%d",&p[i].xi,&p[i].yi);
		if(p[i].xi+p[i].yi<min_p)min_p=p[i].xi+p[i].yi;
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++){
		if(p[i].xi*2<min_p){
			if(m>=p[i].xi){
				cnt++;
				m-=p[i].xi;
				l_p[i]=p[i].yi;
			}else{
				cout<<cnt;
				return 0;
			}
		}else{
			l_p[i]=p[i].xi;
		}
	}cnt+=2*(m/min_p),m=m%min_p;
	sort(l_p+1,l_p+n+1);
	for(int i=1;i<=n;i++){
		if(m>=l_p[i]){
			cnt++;
			m-=l_p[i];
		}else{
			cout<<cnt;
			return 0;
		}
	}cout<<cnt;
	return 0;
}
