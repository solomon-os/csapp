use std::mem::size_of;
use std::slice;

fn show_object<T>(x: &T) {
    // SAFETY: `x` is valid for `size_of::<T>()` bytes; T must have no padding.
    let bytes = unsafe { slice::from_raw_parts((x as *const T).cast::<u8>(), size_of::<T>()) };
    show_bytes(bytes);
}

fn show_bytes(bytes: &[u8]) {
    for b in bytes {
        print!(" {b:02x}");
    }
    println!();
}
fn problem_0() {
    let value: u32 = 12345;
    let s = "abcdef";

    show_bytes(s.as_bytes());
    show_object(&(value as i32));
    show_object(&(value as f32));
    show_object(&&value);
}

// Practice Problem 2.12 (solution page 1 46)
// Write C expressions, in terms of variable x, for the following values. Your
// code should work for any word size w :=: 8. For reference, we show the
// result of evaluating the expressions for x = 0x87654321 , with w = 32 .

fn problem_2_12() {
    let x: u32 = 0x87654321;
    // A. least significant byte of x, with all other bits set to 0. [0x00000021]
    let mask_a = 0xFF;
    let result_a = x & mask_a;
    show_object(&result_a);

    // B. All but the least significant byte of x complemented, with the least
    // significant byte left unchanged.
    let mask_b = 0xFF;
    let result_b = (x ^ mask_b);
    show_object(&result_b);

    // C. The least significant byte set to all ones, and all other bytes of x
    // left unchanged. [0x876543FF]
    let mask_c = 0xFF;
    let result_c = mask_c | x;
    show_object(&result_c);
}

fn main() {
    problem_2_12();
}
