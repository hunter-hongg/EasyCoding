#pragma once

namespace easycoding {
class OptionErr {
public: 
    OptionErr() = default;
};
template<typename T>
class Option {
public: 
    Option() :
        state(State::None)
    {}
    Option(T value) : 
        state(State::Some), 
        value(value)
    {}
    bool is_some() {
        return state == State::Some;
    }
    bool is_none() {
        return state == State::None;
    }
    T unwrap() {
        if(state == State::None){
            throw OptionErr();
        }
        return value;
    }
    void unwrap_non() {
        if(state == State::Some) {
            throw OptionErr();
        }
    }
private: 
    enum class State {
        Some, 
        None, 
    } state;
    T value;
};
}

