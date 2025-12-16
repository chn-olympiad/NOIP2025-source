#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+517;
struct candy{
	ll xi;
	ll yi;
	int num;
};
int n;
ll m;
candy a[N];
candy b[N];
ll ab[N];
ll ans1=0;
int cmp(candy k1,candy k2){
	if(k1.xi+k1.yi>k2.xi+k2.yi){
		return 0;
	}
	return 1;
}
int cmp2(candy k1,candy k2){
	if(k1.xi>k2.xi){
		return 0;
	}
	return 1;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
//	freopen("hi.in","r",stdin);
//	freopen("hi.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i].xi>>a[i].yi;
		a[i].num=i;
		b[i]=a[i];
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,cmp2);
	int Min=a[1].xi+a[1].yi;
	int sumk=(m-m%Min)/Min;
	m=m%Min;
	int cnt=1;
	for(int i=1;i<=n;i++){
		ab[cnt]=b[i].xi+ab[cnt-1];
		cnt++;
	}
	cnt--;
	ans1=sumk*2;
	for(int i=0;i<=sumk;i++){
		for(int j=i*2+1;j<=cnt;j++){
			if(ab[j]<=Min*i+m){
				ans1=max(ans1,1ll*(sumk*2+j-i*2));
			}
		}
	}
	cout<<ans1;
}


/*

为什么阳历4会少一个！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！！
10：17 

回家 (指T1) 了
10：39 

okk 100昏拿下(程楚凡请你不要挂分   Orz)
11：01 

现在是 12：41，开摆。第一次NOIP潦草收尾，不及丢些啥，只会T1，到T2就把我肘飞，我前面一个ZJ-0075一个ZJ-0024，写得飞快…… 
12：45 

事已至此，祝你RP++ 
12：57 

对了，程楚凡我爱你！！！ 
12：59 
*/

