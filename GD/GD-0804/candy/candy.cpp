#include<bits/stdc++.h>
using namespace std;
long long n,m,sum;
struct Node{
	long long x,y,h;
}a[200005];
bool cmp1(Node n1,Node n2){
	return n1.x < n2.x;
}
bool cmp2(long n1,long n2){
	return n1 < n2;
}
bool cmp3(Node n1,Node n2){
	return n1.h < n2.h;
}
//vector <long long> v;
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin >> n >> m;
	int id = 0;
	long long minn = 1e11;
	for(int i=0;i<n;i++){
		cin >> a[i].x >> a[i].y;
		a[i].h = a[i].x+a[i].y;
		minn = min(minn,a[i].h);
	}
	sum += m/minn*2;
	m%=minn;
	stable_sort(a,a+n,cmp1);
	long long j = 0;
	//cout << minn << " " << sum << " " << m << endl;
	while(m>0 && j<n){
		m -= a[j].x;
		j++;
		sum++;
		//cout << a[j-1].x << " " << a[j-1].y<< " " << m << " " << sum <<endl;
	}
	if(m < 0){
		sum--;
	}
	cout << sum ;
	fclose(stdin);
	fclose(stdout);
	return 0;
}
