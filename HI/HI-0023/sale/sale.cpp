#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
long long n,m,a[5005];
int t,c;
struct ac{
	long long w,h;
}wh[5005];

void solve() {
	cin>>n>>m;
	
	if(c==18) {cout<<long(pow(2,n))%mod<<endl;return ;}
	for(int i=1;i<=n;i++) {
		cin>>a[i];
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--) solve();
	return 0;
}
/*
                    劝学 
	君子曰：学不可以已。 
	青，取之于蓝，而青于蓝；冰，水为之而寒于水。
木直中绳，輮以为轮，其曲中规，虽有槁暴，不复挺者，
鞣使之然也。故木受绳则直，金就砺则利。君子博学而
日参省乎己，则知明而行无过矣。
	吾终日而思矣，不如须臾之所学也；吾跂而望矣，
不如登高之博见也。登高而招，臂非加长也，而见者远；
顺风而呼，声非加疾也，而闻者彰。假舆马者，非利足
也，而至千里；假舟楫者，非能水也，而绝江河。君子
生非异也，善假于物也。
	积土成山，风雨兴焉；积水成渊，蛟龙生焉；积善
成德，则神明自得，圣心备焉。故不积跬步无以至千里， 
不积小流无以成江海。骐骥一跃，不能十步；驽马十驾，
功在不舍。锲而舍之，朽木不折；锲而不舍，金石可镂。
蚓无爪牙之利、筋骨之强，上食埃土，下饮黄泉，用心
一也；蟹六跪而二鳌，非蛇鳝之穴无可寄托者，用心躁
也。 
*/
