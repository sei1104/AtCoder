use proconio::input;

fn main() {
    input! {
        _n: i32,
        mut s:String,
    }

    let i = s.clone();
    for j in i.as_str().chars() {
        if j == 'o' {
            s.remove(0);
        } else {
            break;
        }
    }

    if s == "" {
        println!("")
    } else {
        println!("{}", s);
    }
}
