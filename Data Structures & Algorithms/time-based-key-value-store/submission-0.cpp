class TimeMap {
private:
    map<string, map<int, string>> mp1;

public:
    TimeMap() {}

    void set(string key, string value, int timestamp) {
        mp1[key][timestamp] = value;
    }

    string get(string key, int timestamp) {
        if (mp1.find(key) == mp1.end())
            return "";

        auto& mp2 = mp1[key];

        auto it = mp2.upper_bound(timestamp);

        if (it == mp2.begin())
            return "";

        it--;

        return it->second;
    }
};