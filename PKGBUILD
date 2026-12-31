pkgname=calculadora-iniciante
pkgver=1.0.2
pkgrel=1
pkgdesc="Calculadora CLI simples escrita em C++"
arch=('aarch64' 'x86_64')
url="https://github.com/arthurvictorrodrigues38-create/calculadora-iniciante"
license=('MIT')
depends=('gcc-libs')
makedepends=('gcc' 'make')

source=("$pkgname-$pkgver.tar.gz::$url/archive/refs/tags/v$pkgver.tar.gz")
sha256sums=('22d3ac024d4b115d656a052732de64758d6f21113229a5fc3183b086afff6437')

build() {
    cd "$srcdir/$pkgname-$pkgver"
    make
}

package() {
    cd "$srcdir/$pkgname-$pkgver"

    make PREFIX=/usr DESTDIR="$pkgdir" install

    install -Dm644 LICENSE \
        "$pkgdir/usr/share/licenses/$pkgname/LICENSE"
}
