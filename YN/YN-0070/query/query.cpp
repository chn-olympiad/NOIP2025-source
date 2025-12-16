#include <bits/stdc++.h>
using namespace std;
int n,q,i,j,lj,rj,lft;
int lg2[60000]={0,0,1},st[50010][17];
long long mx[50010];
long long unsigned ans;
void input(){
	cin >> n;
	for(i=1;i<=n;i++) cin >> st[i][0];
}
void build(){
	for(i=3;i<60000;i++) lg2[i]=lg2[i/2]+1;
	for(i=1;i<18;i++) for(j=1;j<=n;j+=pow(2,i)){
		st[j][i] = st[j][i-1]+st[j+(int)pow(2,i-1)][i-1];                                                                                                                                                                                                                                                                                                                                                                                            
	}
}
long long int ask(int l,int r){ //[l,r]
	int sum=0,cur=lg2[r-l+1];
	while(cur){
		if(lg2[l-r+1]>=cur){
			sum+=st[l][cur];
			l+=pow(2,cur);
		}
		cur--;
	}
	sum+=st[r][0];
	return sum;
}
void solve(){
	cin >> q;
	for(i=0;i<q;i++){
		cin >> lj >> rj;
		for(j=lj;j<=rj;j++){ //length
			for(int x=1;x<=n;x++){ //point
				lft=max(1,x-j);
				do{
					mx[x]=max(mx[x],ask(lft,lft+j-1));
					lft++;
				}while(lft<=x);
			}
		}
		ans=(long long unsigned)mx[1];
		for(j=2;j<=n;j++){
		    long long unsigned c=(long long unsigned)(mx[j]*j);
		    ans^=c;
		}
		cout << ans << endl;
	}
}
int main(){
	freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    input();
    build();
    solve();
    return 0;
}
//哦牛皮还有个139

/*pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
pt++ pt++ pt++ pt++ pt++ pt++ pt++ pt++ 
*/

