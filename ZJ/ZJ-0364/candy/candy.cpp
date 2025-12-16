#include <bits/stdc++.h>
using namespace std;

#define ll long long

int N;
ll M, tmpM1, tmpM2, ans1, ans2;

struct Candy
{
    ll x, y;
} candies[100005];

struct Node
{
    int id;
    short status;
};

ll get_true_val(Node ele)
{
    return (!ele.status ? candies[ele.id].x : candies[ele.id].y);
}

Node flip_node(Node ele)
{
    return (!ele.status ? (Node){ele.id, 1} : (Node){ele.id, 0});
}

bool operator<(const Node &lhs, const Node &rhs)
{
    return get_true_val(lhs) > get_true_val(rhs);
}

priority_queue<Node> q;

bool operator <(const Candy &lhs, const Candy &rhs)
{
    return lhs.x + lhs.y < rhs.x + rhs.y;
}

signed main()
{
	freopen("candy.in", "r", stdin);
	freopen("candy.out", "w", stdout);
    cin >> N >> M;
    for (int i = 1; i <= N; ++i)
        cin >> candies[i].x >> candies[i].y;

    sort(candies + 1, candies + N + 1);
    ans1 = (M / (candies[1].x + candies[1].y) * 2);
    ans2 = ans1 - 1; // Don't buy the last one.
//    cout << "Bought " << ans << " candies, using " << (candies[1].x + candies[1].y) * (ans / 2) << " dollars. \n";
    tmpM1 = M - (ans1 / 2) * (candies[1].x + candies[1].y);
    tmpM2 = M - (candies[1].x * (ans1 / 2) + candies[1].y * (ans1 / 2 - 1));
//    cout << M << " dollars left.\n";
    {
		for (int i = 1; i <= N; ++i)
	        q.push((Node) {i, 0});
	    
	    int last_id = -1;
	    short last_status = -1;
	    while (!q.empty() && tmpM1 > 0)
	    {
	        Node ele = q.top();
	        q.pop();
	        ll t = get_true_val(ele);
	        if (t <= tmpM1)
	        {
	            tmpM1 -= t;
	//            cout << "Bought " << ele.id << " using " << t << " dollars. \n";
	            ++ans1;
	            q.push(flip_node(ele));
	            if (last_id == ele.id)
	            {
	                last_status = ele.status;
	                break;
	            }
	            
	            last_id = ele.id;
	            continue;
	        }
	        
	        break;
	    }
	
	    if (last_status != -1)
	    {
	        ans1 += (tmpM1 / (candies[last_id].x + candies[last_id].y));
	        if(last_status == 1) ans1 += (tmpM1 / candies[last_id].x);
	        if(last_status == 0) ans1 += (tmpM1 / candies[last_id].y);
	    }
	}
	
	{
		for (int i = 1; i <= N; ++i)
	        q.push((Node) {i, 0});
	    
	    int last_id = -1;
	    short last_status = -1;
	    while (!q.empty() && tmpM2 > 0)
	    {
	        Node ele = q.top();
	        q.pop();
	        ll t = get_true_val(ele);
	        if (t <= tmpM2)
	        {
	            tmpM2 -= t;
	//            cout << "Bought " << ele.id << " using " << t << " dollars. \n";
	            ++ans2;
	            q.push(flip_node(ele));
	            if (last_id == ele.id)
	            {
	                last_status = ele.status;
	                break;
	            }
	            
	            last_id = ele.id;
	            continue;
	        }
	        
	        break;
	    }
	
	    if (last_status != -1)
	    {
	        ans2 += (tmpM2 / (candies[last_id].x + candies[last_id].y));
	        if(last_status == 1) ans2 += (tmpM2 / candies[last_id].x);
	        if(last_status == 0) ans2 += (tmpM2 / candies[last_id].y);
	    }
	}

    cout << max(ans1, ans2) << endl;
    return 0;
}