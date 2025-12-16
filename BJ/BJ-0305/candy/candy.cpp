#include<bits/stdc++.h>
// note n
#define N ((int )2*1e5+5)
#define INF ((int )1e9+7)
using namespace std;
struct node{
    int x;
    int y;
    bool b = 0;
    int id;
    bool operator < (const node & ab) const{
        if(b){
            if(ab.b){
                if(y < ab.y){
                    return false;
                }
                if(y > ab.y){
                    return true;
                }
                return x >ab.x;
            }else{
                if(y < ab.x){
                    return false;
                }
                if(y > ab.x){
                    return true;
                }
                return x >ab.y;
            }
        }else{
            if(!ab.b){
                if(x <ab.x){
                    return false;
                }
                if(x > ab.x){
                    return true;
                }
                return y >ab.y;
            }else{
                if(x <ab.y){
                    return false;
                }
                if(x > ab.y){
                    return true;
                }
                return y >ab.x;

            }
        }
    }
};
struct node2{
    int x;
    int y;
    int id;
    bool operator < (const node2 &b) const {
        return x+y > b.x + b.y;
    }
};
priority_queue<node> pq;
priority_queue<node2> pq2;
int main(){
    ios::sync_with_stdio(0);
    ifstream ifs;
    ifs.open("candy.in");
    ofstream ofs;
    ofs.open("candy.out");
    int T;
    T=1;
    //ifs >>T ;
    for(int i = 0; i< T; i++){
        long long n, m;
        ifs >>n >>m;
        for(int i = 0; i < n; i++){
            node tmp;
            //tmp.id = i;
            ifs >> tmp.x >> tmp.y;
            pq.push(tmp);
            node2 tmp2;
            tmp2.x = tmp.x;
            tmp2.y = tmp.y;
            pq2.push(tmp2);
        }
        int cnt = 0;
        while(m>0){
            node tmp = pq.top(); pq.pop();
            node tmp1 = pq.top(); pq.pop();
            node2 tmp2 = pq2.top();pq2.pop();
            int a = tmp.b ? tmp.y :tmp.x;
            int b = tmp1.b ? tmp.y:tmp.x;
            if(b > (tmp.b ? tmp.x :tmp.y)){
                if(m<tmp.x+tmp.y){
                        if(m>=a){
                            cnt++;
                            break;
                        }else{
                            break;
                        }
                    }else{
                        m-=(tmp.x+tmp.y);
                        cnt += 2;
                        pq.push(tmp);
                        pq.push(tmp1);
                        pq2.push(tmp2);
                    }
                continue;
            }
            if(tmp.b){
                int t;
                if(tmp1.b){
                    t = tmp1.y;
                }else{
                    t = tmp1.x;
                }
                //tmp.b = !tmp.b;
                int s = tmp.y +t;
                if(s < tmp2.x+tmp2.y){
                    m -= tmp.y;
                    if(m < 0){
                        break;
                    }else{
                        cnt++;
                    }
                    m-=t;
                    if(m < 0){
                        break;
                    }else{
                        cnt++;
                    }
                    tmp.b = !tmp.b;
                    tmp1.b = !tmp1.b;
                    pq.push(tmp);
                    pq.push(tmp1);
                    pq2.push(tmp2);
                }else{
                    if(m<tmp2.x+tmp2.y){
                        if(m>=tmp.y){
                            cnt++;
                            break;
                            //while(!pq.empty()){
                            //    node tmp3 = pq.top(); pq.pop();
                            //    if()
                            //}
                        }else{
                            break;
                        }
                    }else{
                        m-=(tmp2.x+tmp2.y);
                        cnt += 2;
                        pq.push(tmp);
                        pq.push(tmp1);
                        pq2.push(tmp2);
                    }
                }

            }
            if(!tmp.b){
                int t;
                if(tmp1.b){
                    t = tmp1.y;
                }else{
                    t = tmp1.x;
                }
                //tmp.b = !tmp.b;
                int s = tmp.x +t;
                if(s < tmp2.x+tmp2.y){
                    m -= tmp.x;
                    if(m < 0){
                        break;
                    }else{
                        cnt++;
                    }
                    m-=t;
                    if(m < 0){
                        break;
                    }else{
                        cnt++;
                    }
                    tmp.b = !tmp.b;
                    tmp1.b = !tmp1.b;
                    pq.push(tmp);
                    pq.push(tmp1);
                    pq2.push(tmp2);
                }else{
                    if(m<tmp2.x+tmp2.y){
                        if(m>=tmp.x){
                            cnt++;
                            break;
                        }else{
                            break;
                        }
                    }else{
                        m-=(tmp2.x+tmp2.y);
                        cnt += 2;
                        pq.push(tmp);
                        pq.push(tmp1);
                        pq2.push(tmp2);
                    }
                }
            }
        }
        ofs << cnt;
    }
    return 0;
}
//!noip@Nov29,2025:dream
