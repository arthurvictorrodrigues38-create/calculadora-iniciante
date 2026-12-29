pkgname=calculadora-iniciante
pkgver=1.0
pkgrel=1
pkgdesc="Calculadora CLI simples escrita em C++"
arch=('aarch64' 'x86_64')
url="https://github.com/arthurvictorrodrigues38-create/calculadora-iniciante"
license=('MIT')
depends=('gcc-libs')
makedepends=('make' 'gcc')

source=()
sha256sums=()

build() {
    make -C "$startdir"
}

package() {
    make -C "$startdir" PREFIX=/usr DESTDIR="$pkgdir" install

    install -Dm644 "$startdir/LICENSE" \
        "$pkgdir/usr/share/licenses/$pkgname/LICENSE"
}
