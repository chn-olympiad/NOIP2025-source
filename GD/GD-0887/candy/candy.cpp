#include<bits/stdc++.h>
using namespace std;
const int N=114514;
int n,m,sum,summ,cnt,a[N],b[N];
struct node{
	int s,nu;
}x[N],av[N];
bool cmp(node x,node y){
	return x.s<y.s;
}
void fun(){
	sort(a+1,a+1+n);
	cout<<m/a[1];
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;++i){
		cin>>a[i]>>b[i];
		x[i].s=a[i],x[i].nu=i;
		av[i].s=(a[i]+b[i])*5,av[i].nu=i;
	}
	if(m>10e8){
		fun();
		return 0;
	}
	sort(x+1,x+1+n,cmp),sort(av+1,av+1+n,cmp);
	int p=av[1].nu,sv=a[p]+b[p],e=1;
	while(av[1].s>x[e].s*10){
		sum++;
		summ+=x[e].s;
		e++;
	}
	while(1){
		if(m<summ+sv){
			while(1){
				if(summ+x[e].s>m)	
					break;
				summ+=x[e].s;
				e++,sum++;
			}
			break;
		}
		summ+=sv,sum+=2;
		cnt+=2;
	}
	int summ1=summ+sv;
	for(int i=e-1;i>=1;--i)
		if(summ1-x[e].s<m){
			cout<<sum+1;
			return 0;
		}
	cout<<sum;
	
	return 0;
}
