package main

import (
	"encoding/binary"
	"fmt"
	"reflect"
)

func showBytes(b []byte) {
	fmt.Printf(" % x\n", b)
}

func showObject[T int32 | float32 | uint64](x T) {
	b, err := binary.Append(nil, binary.NativeEndian, x)
	if err != nil {
		panic(err)
	}
	showBytes(b)
}

func address(p *uint32) uint64 {
	return uint64(reflect.ValueOf(p).Pointer())
}

func problem_0() {
	value := uint32(12345)
	s := "abcdef"

	showBytes([]byte(s)) // the characters
	// showObject(uint64(uintptr(unsafe.Pointer(unsafe.StringData(s))))) // where they live
	showObject(int32(value))
	showObject(float32(value))
	showObject(address(&value))
}

func main() {
}
