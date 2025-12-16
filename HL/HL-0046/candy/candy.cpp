#include<iostream>
#include<cstdio>
#include<vector>
#include<queue>
#include<algorithm>
#include<cmath>
#include<cstring>
using namespace std;

const int maxn = 1e5 + 7;

int n;

long long m,ans;

struct node{
	int fir,sec,num,sum;
};

node a[maxn],b[maxn];

bool cmp(node q,node w){
	if(q.fir == w.fir){
		return q.sec < w.sec;
	}
	else return q.fir < w.fir;
}

bool mp(node q,node w){
	if(q.sum == w.sum){
		if(q.fir == w.fir){
			return q.sec < w.sec;
		}	
		else return q.fir < w.fir;
	}
	else return q.sum < w.sum;
}

int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i = 1; i <= n; i ++){
		cin>>a[i].fir>>a[i].sec;a[i].num = i;
		b[i].fir = a[i].fir;
		b[i].num = a[i].num;
		b[i].sec = a[i].sec;
		b[i].sum = b[i].fir + b[i].sec;
	}
	sort(a+1,a+1+n,cmp);
	sort(b+1,b+1+n,mp);
	int cnt = b[1].num,dd,aw,sumn = b[1].sum;
	for(int i = 1; i <= n; i ++){
		if(a[i].num = cnt){
			aw = i;break;
		}
	}
	for(int i = 1; i <= n-1; i ++){
		int q = a[i].fir,w = a[i+1].fir;
		if(q+w<sumn)continue;
		else {
			dd = i-1;break;
		}
	}
	for(int i = 1; i <= dd; i ++){
		for(int j = 1; j <= dd; j ++){
			if(m>=a[j].fir){
				ans++;m-=a[j].fir;
			}
			else break;
		}	
	}
	int answ = m/sumn;
	ans+=(answ*2);
	m -= sumn*answ;
	if(m!=0){
		if(dd>=aw){
			while(m>=b[1].sec||m>=a[dd+1].fir){
				if(b[1].sec<a[dd+1].fir){
					m-=b[1].sec;swap(b[1].fir,b[1].sec);ans++;
				}
				else {
					ans++;m-=a[dd+1].fir;dd++;
				}
			}
		}
		else {
			while(m>=b[1].fir||m>=a[dd+1].fir){
				if(b[1].fir<a[dd+1].fir){
					m-=b[1].fir;swap(b[1].fir,b[1].sec);ans++;
				}
				else {
					ans++;m-=a[dd+1].fir;dd++;
				}
			}
		}
	}
	cout<<ans<<endl;
	
	return 0;
}