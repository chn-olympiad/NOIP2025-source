#include<iostream>
#include<fstream>
#include<climits>
#include<algorithm>
using namespace std;
const int maxn=100005;
struct node{
	int x,y;
};
long long n,m;
node num[maxn];
long long qzh[maxn];
bool cmp(node a,node b){
	return a.x<b.x;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	long long aa=LLONG_MAX;
	for(int i=1;i<=n;i++){
		cin>>num[i].x>>num[i].y;
		if(aa>num[i].x+num[i].y){
			aa=num[i].x+num[i].y;
		}
	}
	sort(num+1,num+1+n,cmp);
	long long ans=0,cnt=0;
	//cout<<aa<<" "<<yu<<" "<<cnt<<"\n";
	for(int i=1;i<=n;i++){
		qzh[i]=qzh[i-1]+num[i].x;
	}
	long long res=0;
	for(int i=0;i<=n;i++){
		if(qzh[i]<=m){
			res=max(res,(m-qzh[i])/aa*2+i);
		}
		else{
			break;
		}
	}
	cout<<res;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
2 10
4 1
3 3
*/
/*
3 15
1 7
2 3
3 1
*/
/*
4 10
1 1
1 1
1 1
1 1
*/
