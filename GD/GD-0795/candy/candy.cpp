#include <iostream>
#include <algorithm>
#include <fstream>
using namespace std;
long long n,m;
struct st{
	int x,w,xx;
}a[100050];
struct st1{
	int x,y;
}b[100050];
long long ans=0;
bool cmp(st u,st v){
	return u.x<v.x;
};
bool cmp1(st1 u,st1 v){
	return u.x<v.x;
};
int main(){
	ifstream fin("candy.in");
	ofstream fout("candy.out");
	int j,k,p=0,t=0;
	fin>>n>>m;
	for(int i=1;i<=n;i++){
		fin>>j>>k;
		a[i].x=j;
		a[i].w=j+k;
		a[i].xx=k;
		if(p==0){
			p=i;
		}
		if(a[i].w<a[p].w){
			p=i;
		}
		if(a[i].w==a[p].w){
			if((a[i].xx-a[i].x)>(a[p].xx-a[p].x))p=i;
		}
	}
	ans+=(m/a[p].w)*2;
	m=m-((ans/2)*a[p].w)+a[p].xx;
	ans-=1;
	int an=ans,mm=m;
	t=a[p].w;
	swap(a[p].x,a[p].xx);
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++){
		b[i].x=a[i].x;
		b[i].y=a[i].xx;
	}
	if(an-30>0&&n>=10000){
		mm+=t*15;
		an-=30;
		while(mm>0){
		if(b[1].x<=mm){
			an++;
			mm-=b[1].x;
			swap(b[1].x,b[1].y);
			sort(b+1,b+n+1,cmp1);
		}
		else mm=0;
	}
	}
	else if(an-16>0&&n>=1000){
		mm+=t*8;
		an-=16;
		while(mm>0){
		if(b[1].x<=mm){
			an++;
			mm-=b[1].x;
			swap(b[1].x,b[1].y);
			sort(b+1,b+n+1,cmp1);
		}
		else mm=0;
	}
	}
	else if(an-10>0&&n>=100){
		mm+=t*5;
		an-=10;
		while(mm>0){
		if(b[1].x<=mm){
			an++;
			mm-=b[1].x;
			swap(b[1].x,b[1].y);
			sort(b+1,b+n+1,cmp1);
		}
		else mm=0;
	}
	}
	else if(an-4>0&&n>=50){
		mm+=t*2;
		an-=4;
		while(mm>0){
		if(b[1].x<=mm){
			an++;
			mm-=b[1].x;
			swap(b[1].x,b[1].y);
			sort(b+1,b+n+1,cmp1);
		}
		else mm=0;
	}
	}
	else if(an-2>0&&n>=10){
		mm+=t;
		an-=2;
		while(mm>0){
		if(b[1].x<=mm){
			an++;
			mm-=b[1].x;
			swap(b[1].x,b[1].y);
			sort(b+1,b+n+1,cmp1);
		}
		else mm=0;
	}
	}
	while(m>0){
		if(a[1].x<=m){
			ans++;
			m-=a[1].x;
			swap(a[1].x,a[1].xx);
			sort(a+1,a+n+1,cmp);
		}
		else m=0;
	}
	if(an>ans)ans=an;
	fout<<ans;
	fin.close();
	fout.close();
}
