#include<bits/stdc++.h>
using namespace std;
int co,t;
int n,m;
int ans = 0;
int py[6000];
struct can{
	long long a;//yuanjia;
	int id;
	double y[5];
}c[6000];
struct bj{
	double uu;
	long long a;
	int xj;
	bool qulema;
}cb[6000];
inline bool cmp(bj a,bj b){
	if(a.uu == b.uu){
		return a.a > b.a;
	}else{
		return a.uu > b.uu;
	}
}
long long maxx = -1;
long long bfs2(long long mm,long long jiage){
	for(int i = 1;i <= n;i++){
		//cout << "qulm"<<cb[i].qulema<<endl;
		if(cb[i].xj <= mm&&cb[i].qulema == false){
			cb[i].qulema = true;
			//cout << "cb[i] = " << i << endl;
			//cout << "jg=" <<jiage<<endl;
			//cout << "mm=" <<mm<<endl;
			//cout << "maxx=" <<maxx<<endl;
			
			bfs2(mm-cb[i].xj,jiage + cb[i].a);
			cb[i].qulema = false;
		}
		maxx = max(maxx,jiage);
	}
	
}
bool check(long long mjj){
	for(int i = 0;i < n;i++){
		cb[i+1].uu = c[i+1].y[py[i]];
		cb[i+1].a = c[i+1].a;
		cb[i+1].xj = py[i];
		cb[i+1].qulema = false;
	}
	sort(cb+1,cb+1+n,cmp);
	//long long yj1 = 0;
	//long long yj2 = 0;
	long long mjji = mjj;	
	//double zxjb = 0;
	//int t = 0;
	long long wsmyj1 = 0;
	for(int i = 1;i <= n;i++){
		//cout <<"mmj == "<<mjj<<"  cb[i].xj== "<<cb[i].xj<<"   cb[i].a=="<<cb[i].a<< endl;
		if(mjj >= cb[i].xj){	
			mjj -= cb[i].xj;
			//yj1 == yj1 + cb[i].a;
			wsmyj1 += cb[i].a;
			//cout << "--yj1== " <<yj1 << endl;
			//cout << "--wsmyj1== " <<wsmyj1 << endl;
			//zxjb += cb[i].uu;
			//cb[i].qulema = true;
		}
	}
	maxx = -1;
	bfs2(mjji,0);
	//cout <<"[ans]"<<"wsmyj1 =="<<wsmyj1<<"    "<<"mwekfnwe == "<< maxx << endl;
	if(maxx == wsmyj1){
		return 1;
	}else{
		return 0;
	}
}
int dfs(int dep){
	if(dep == n){
		/*for(int i = 0 ;i < n;i++){
			cout << py[i] <<" ";
		}
		cout << endl;*/
		if(check(m)){
			ans++;
		}
		return 0;
	}
	for(int i = 1;i <= 2;i++){
		py[dep] = i;
		int yy = dep+1;
		dfs(yy);
	}
	//dfs(dep);
}
int main(){
	freopen("sale.in","r",stdin);
	//freopen("sale.txt","r",stdin);
	freopen("sale.out","w",stdout);
	cin >> co >> t;
	for(int i = 1;i <= t;i++){
		cin >> n >> m;
		for(int i = 1;i <= n;i++){
			cin >> c[i].a;
			c[i].id = i;
			c[i].y[1] = c[i].a /1.0;
			c[i].y[2] = c[i].a /2.0;
		}
		dfs(0);
		cout << ans;
	}
	return 0;
	
}
/*
0 1
3 2
1 3 5

*/
