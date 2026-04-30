use proconio::input;

fn main() {
    input! {
        n:i32,
        k:i32,
        a:[i32;n],
    }

    let mut bunpu = vec![0; n as usize];

    for i in a {
        bunpu.get_mut(i as usize - 1);
        bunpu[i as usize - 1] += 1;
    }

    let mut j = 0;
    for i in bunpu {
        println!("{}", j);
        j += 1;
    }
}
