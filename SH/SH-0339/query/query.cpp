#include<bits/stdc++.h>
using namespace std;
#define int long long

const int maxn=5e4+10;
int n;
int a[maxn];
int q;
struct inquiry{
	int l;
	int r;
};

int summer(int aa,int bb){
	int cnt;
	if(aa<=0){
		for(int i=1;i<=bb+aa-1;i++){
			cnt+=a[i];
		}
	}else{
		for(int i=aa;i<=aa+bb-1;i++){
			cnt+=a[i];
		}
	}
	return cnt;
}

inquiry enqui[1080];

int resul[maxn];
int answ;

signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=0;i<=maxn;i++){
		resul[i]=-1e9;
	}
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cin>>q;
	for(int j=1;j<=q;j++){
		cin>>enqui[j].l>>enqui[j].r;
	}
	for(int i=1;i<=n;i++){
		for(int j=0;j<enqui[i].l;j++){
			resul[i]=max(resul[i],summer(i-enqui[i].l+j,i+j));
		}
	}
	answ=1*resul[1];
	for(int i=2;i<=n;i++){
		answ=answ^(i*resul[i]);
	}
	cout<<answ<<"\n";
	return 0;
}
