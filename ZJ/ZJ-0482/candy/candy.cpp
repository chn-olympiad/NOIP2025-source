#include<bits/stdc++.h>
using namespace std;
long long n,m,r[100001],mans,id1=1;
struct node{
	long long a,b,ab;
}c[100001];
bool cmp(node x,node y){
	return x.ab<y.ab;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>r[i]>>c[i].b;
		c[i].a=r[i];
		c[i].ab=c[i].a+c[i].b;
	}
	sort(r+1,r+n+1);
	sort(c+1,c+n+1,cmp);
	while(m&&id1<=n-1){	
		long long rx=c[1].ab,ry=r[id1]+r[id1+1];
		if(rx<ry){
			break;
		}
		else{
			mans+=2;
			m-=(r[id1]+r[id1+1]);
			id1+=2;
		}
	}
	long long p=m/c[1].ab;
	mans+=2*p;
	if(m%c[1].ab>r[id1]) mans++;
	cout<<mans<<endl;
	return 0;
}
/*
部分分是真的一点都不会写（其实是看错题破防了），t3t4真的没招了，但凡不是让我输出异或和我都不至于一分不得 
还有T2暴力，要打吗？不打了，摆了。
AFOed 
luogu/洛谷 uid：1284246
原神 uid：297345114
祝我们香香软软的余厚融老师天天开心捏！ 
原镇海中学物竞生，现效实中学D2805/D2806物理老师可爱捏！ 
我再也不会物理烤柿不及格了。 
但是CSP的分比NOIP低我应该不是全网唯一一个吧。
*/ 
