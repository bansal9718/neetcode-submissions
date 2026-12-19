class Twitter {
   public:
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, unordered_set<int>> followerMap;

    Twitter() {}

    int time = 0;

    void postTweet(int userId, int tweetId) { tweets[userId].push_back({time++, tweetId}); }

    vector<int> getNewsFeed(int userId) {
        vector<int> ans;
        priority_queue<pair<int, int>> pq;
        for (const auto& tweet : tweets[userId]) {
            pq.push(tweet);
        }
        for (int followeeId : followerMap[userId]) {
            for (const auto& tweet : tweets[followeeId]) {
                pq.push(tweet);
            }
        }
        int k = 0;
        while (!pq.empty()) {
            if (k == 10) break;
            ans.push_back(pq.top().second);
            pq.pop();
            k++;
        }

        return ans;
    }

    void follow(int followerId, int followeeId) { followerMap[followerId].insert(followeeId); }

    void unfollow(int followerId, int followeeId) {
        auto& followers = followerMap[followerId];
        followers.erase(followeeId);

        if (!followers.empty()) {
            followerMap[followerId] = followers;
        } else {
            followerMap.erase(followerId);
        }
    }
};
