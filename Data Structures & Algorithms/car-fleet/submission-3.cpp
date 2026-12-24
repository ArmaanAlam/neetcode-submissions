
class Solution {

    class Car {
    public:
        int pos;
        int speed;

        Car(int p, int s) {
            pos = p;
            speed = s;
        }
    };

    static bool mycomparator(const Car &a, const Car &b) {
        return a.pos > b.pos;  // Descending order
    }

public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {

        vector<Car> cars;

        for (int i = 0; i < position.size(); i++) {
            cars.push_back(Car(position[i], speed[i]));
        }

        sort(cars.begin(), cars.end(), mycomparator);

        stack<double> st;

        for (auto car : cars) {

            double time = (double)(target - car.pos) / car.speed;

            if (st.empty() || time > st.top()) {
                st.push(time);
            }
        }

        return st.size();
    }
};
