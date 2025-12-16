#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
int n,min_num;
long long m,cnt;
struct node{
	int x,y,num;
} a[N];
bool cmp1(node o,node p){
	return o.x<p.x;
}
bool cmp2(node o,node p){
	return o.num<p.num;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	for (int i=1;i<=n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].num=a[i].x+a[i].y;
	}
	sort(a+1,a+1+n,cmp2);
	min_num=a[1].num;
	sort(a+1,a+1+n,cmp1);
	for (int i=1,j;i<n;i+=2){
		j=i+1;
		if (a[i].x+a[j].x<=min_num){
			cnt+=2;
			m-=(a[i].x+a[j].x);
			swap(a[i].x,a[i].y);
			swap(a[j].x,a[j].y);
		}
		else {
			break;
		}
	}
	cnt+=2*(m/min_num);
	m-=m/min_num*(long long)min_num;
	sort(a+1,a+1+n,cmp1);
	for (int i=1;i<=n;i++){
		if (a[i].x<=m){
			m-=a[i].x;
			cnt++;
		}
		else {
			break;
		}
	}
	cout << cnt;
	return 0;
} 
