#include<bits/stdc++.h>
using namespace std;
int n,m;
int t;
const int ML = 8000;
int p_fa[8000];
int p_dian[8000];
int p_zhi[8000];
//int p_nub[8000];
int d[8000];
int diceng[8000][8000];
//int dj[8000];
int max_fa[8000];
/*struct gengshu{
	int ceng,fa,zhi,id;
}sg[8000];
*/
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	for(int i = 1;i <= t;i++){
		cin >> n >> m;
		d[1] = 0;
		int idx[m+10];
		for(int i = 0;i <= m+10;i++){
			idx[i] = 1;
		}
		max_fa[1] = 0;
		p_dian[1] = 0;
		for(int i = 2;i <= n;i++){
			p_dian[i] = 0;
			
			cin >> p_fa[i];//fuqing
			
			max_fa[i] = -1;//haizidezuidazhi
			
			p_dian[p_fa[i]]++;//haizishu
			
			d[i] = d[p_fa[i]]+1;
			
			diceng[d[i]][idx[d[i]]] = i;// bianliceng
			
			idx[d[i]]++;//ceng jishu
		}
		//dian_max_zhi[] = 0;
		for(int i = m;i >= 0;i--){
			for(int j = 1;j < idx[i];j++){
				int tar = diceng[i][j];
				if(p_dian[tar] > 0){
					p_zhi[tar] = max_fa[tar]+1;
					//continue;
				}else if(p_fa[tar] == p_fa[diceng[i][j-1]]&&j>1){
					p_zhi[tar] = p_zhi[diceng[i][j-1]]+1;
				}else{
					p_zhi[tar] = 0;
				}
												
				//p_zhi[tar] = cnt;
				//cout <<"tar = "<< tar << endl;
				//cout << i <<" "<< j<<" "<<p_fa[tar]<<endl;			
				max_fa[p_fa[tar]] = max(max_fa[p_fa[tar]],p_zhi[tar]);
				//cout <<p_zhi[tar]<<endl;
			}
			//cout <<"l;lllfdlsfks;df"<<endl;
			for(int i = 1;i <= n;i++){
				//cout << p_zhi[i]<<endl;
			}
			//cout <<"l;lllfdlsfks;dfada"<<endl;
			//cout << max_fa[1]<<endl;
		}
		p_zhi[1] = max_fa[1]+1;
		for(int i = 1;i <= n;i++){
			//cout <<"i= "<<i<<"max= "<< max_fa[i]<<" "<<p_zhi[i]<<endl;
		}
		//cout <<"========="<<endl;
		long long ans=0;
		for(int i = 1;i <= n;i++){
			if(p_zhi[i] == max_fa[i]+1){
				ans += (p_zhi[i]+1);
			}
		}
		cout << ans <<endl;
	}
	
	return 0;
	
}